// SPDX-License-Identifier: Apache-2.0
#include <algorithm>
#include <cfloat>
#include <cfenv>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <limits>
using namespace std;
static_assert(numeric_limits<double>::is_iec559 && FLT_EVAL_METHOD==0);
static_assert(numeric_limits<double>::digits==53 && numeric_limits<double>::max_exponent==1024);
// All real operations use binary64. Compile with contraction disabled.
// Set r=0 for the entire continuous range 0 <= b <= 1/64.
struct C {
    double x,y;
    C(double a=0, double b=0): x(a), y(b) {}
};
C operator+(C a,C b){return {a.x+b.x,a.y+b.y};}
C operator-(C a,C b){return {a.x-b.x,a.y-b.y};}
C operator*(C a,C b){return {a.x*b.x-a.y*b.y,a.x*b.y+a.y*b.x};}
double mag(C a){return sqrt(a.x*a.x+a.y*a.y);}
C inverse(C a){double v=1/(a.x*a.x+a.y*a.y);return {a.x*v,-a.y*v};}
double up(C a){return mag(a)*(1+1e-13)+1e-250;}
C power(C a,int n){
    C b=1;
    while(n){
        if(n%2)b=b*a;
        n/=2;
        if(n)a=a*a;
    }
    return b;
}
// Approximate the 32nd root of G, then raise to power 32.
C series(C a,double b){
    C h=1;
    for(int k=32;k>0;--k)h=C(1)+a*((1.0/32+(k-1)*b)/k*h);
    return power(h,32);
}
C slope(C a,double b){
    C h=0,u=a*b;
    for(int k=32;k>=0;--k)h=C(double(k+1)/(k+2))+u*h;
    return a*a*h;
}

int height;
long long leaves,steps;
int maxdepth;
enum Status{PASS,ANGLE,SCALE};
// Affine enclosure in lambda and b. x,d,e are the center and
// slopes, h covers the rest including arithmetic error.
Status check(int r, int sign, double t,double dt,double b,double db){
    double p=1+t*t;
    C c(sign*(1-t*t)/p, 2*t/p);
    double dc=2*dt+1e-14;
    C x=C()-c,d=-1,e=0;
    double h=0;
    for(int k=1;k<=height;k++){
        ++steps;
        double X=up(x),D=up(d)*dc,E=up(e)*db;
        double R=(D+E+h)*(1+1e-12)+1e-90;
        C w=(x+c)*b;
        double err=(b+db)*(R+dc)+db*(X+2)+1e-9;
        Status split=(!r && (E+db*X*X>D+dc))?SCALE:ANGLE;
        if(!(X<1000 && R<1 && err<max(1-w.x,abs(w.y))))return split;
        C q=1-x*b;
        if(!(err<max(q.x,abs(q.y))))return split;
        if(k==height)return PASS;
        if(!(mag(q)>1.0/32))return split;
        C V=inverse(q);
        double v=up(V)*(1+1e-11);
        if(!(v<128))return split;
        C g,T=0;
        double s=0;
        if(r){
            g=power(V,r);
        }else{
            if(!(X+R<12 && b+db<=1.0/64))return split;
            g=series(x,b);
            T=slope(x,b);
            double Y=X+R,l=1/(1-(b+db)*Y);
            s=l*l*((b+db)*R*R/2+Y*R*db+Y*Y*Y*l*db*db/3);
        }
        double G=up(g)*(1+1e-9)+1e-90, M=(v*R+(up(T)+1e-9)*db+s)*(1+1e-11)+1e-60;
        if(!(G<2000 && M<0.5))return split;
        double nonlinear=r?0.75*M*M/(1-0.75*M):s+0.5*M*M/(1-M/3);
        h=(1+1e-9)*G*(v*h+nonlinear+dc*M)+1e-9*(1+G);
        C a=g-1, f=c*g;
        d=a+f*(V*d);
        if(!r)e=f*(V*e+T);
        x=c*a;
    }
    abort();
}
void cover(int r,int sign,double t,double dt,double b,double db,int depth){
    if(depth>48){printf("Unresolved %d %d %.18g %.18g %.18g %.18g\n",r,sign,t,dt,b,db);exit(1);}
    Status s=check(r,sign,t,dt,b,db);
    if(s==PASS){
        ++leaves;maxdepth=max(maxdepth,depth);
    }else if(s==ANGLE){
        cover(r,sign,t-dt/2,dt/2,b,db,depth+1);
        cover(r,sign,t+dt/2,dt/2,b,db,depth+1);
    }else{
        cover(r,sign,t,dt,b-db/2,db/2,depth+1);
        cover(r,sign,t,dt,b+db/2,db/2,depth+1);
    }
}
int main(){
    if(fegetround()!=FE_TONEAREST)return 2;
    for(int r=0;r<=63;r++){
        if(r==1)continue;
        height=(r==2 ? 512 : r==3 ? 336 : r==4 ? 208 : r==5 ? 144 : 128);
        leaves=steps=maxdepth=0;
        for(int s:{1,-1})
            cover(r,s,0.5,0.5,r?1.0/r:1.0/128,r?0:1.0/128,0);
        printf("r %d height %d leaves %lld steps %lld depth %d\n",
               r,height,leaves,steps,maxdepth);
        fflush(stdout);
    }
    puts("All covers complete.");
}
