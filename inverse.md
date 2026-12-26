# Bounding all backward branches at the parabolic parameter

The [first-turn analysis](cusp.md) needs this elementary estimate. Write
$$
 A=(r+1)/2,\qquad h=r/A,\qquad c=(r-1)/(3(r+1)),\qquad r\ge2.
$$
Suppose a backward orbit obeys
$$
 w_0=1-1/r,\qquad w_{j+1}=1-\zeta_j(1+rw_j)^{-1/r},\qquad
 \zeta_j^r=1,\qquad w_j\longrightarrow 0,
$$
where the power uses the principal branch. Then
$$
            \limsup_{j\to\infty}
            \left|\operatorname{Im}\frac1{Aw_j}\right|<\pi c.     \tag{I1}
$$
This allows every sequence of inverse branches.

Every $w_j$ lies in $|w-1|<1$, since $\Re w_j>0$ implies $|1+rw_j|>1$. Eventually all choices are principal since $w_j\to0$. If all choices were principal the assertion would follow from reality. Otherwise, just after the last nonprincipal choice put $p=1/(Aw_j)$. Then
$$
 \Re p>1/(r+1),\qquad |\Im p|\le \frac1{r+1}\cot\frac{3\pi}{4r}.
$$
Indeed writing $1-w_j=t e^{i\theta}$ with $0<t<1$, the angular distance to zero is at least $3\pi/(2r)$ since $|\arg(1+rw_{j-1})|<\pi/2$. Also $t|\sin\theta|/(1-2t\cos\theta+t^2)$ is largest at $t=1$.

## Reduction to one corner

The subsequent values of $p$ are iterates of
$$
 G(p)=\frac{h/r}{1-(1+h/p)^{-1/r}} .
$$
For $\Re p>0,\ \Im p>0$ this preserves the quadrant. We show that $\Im G^{\circ k}(p)$ is increasing in $\Im p$ and decreasing in $\Re p$ for each $k\ge1$. Write
$$
 L=\tfrac12\log(1+h/p),\quad \beta=-\Im L\in(0,\pi/4),
 \quad \phi=\arg p,\quad \psi=\arg G(p).
$$
Differentiation gives
$$
 G'(p)=\left(\frac{\sinh L}{r\sinh(L/r)}\right)^2.
$$
The ratio before squaring equals $r^{-1}\sum_{j=0}^{r-1}e^{(1-(2j+1)/r)L}$. It has argument between $-(1-1/r)\beta$ and zero, by pairing opposite exponents and using $\Re L>0$. Also
$$
 p=\frac{h e^{-L}}{2\sinh L},\qquad
 G(p)=\frac{h e^{L/r}}{2r\sinh(L/r)} .
$$
Thus $-\arg G'(p)=2(\phi-\psi)-2(1+1/r)\beta$, with these continuous arguments fixed by their real-axis values. Since $0\le-\arg G'(p)\le2(1-1/r)\beta$, it follows that $-\arg G'(p)\le\phi-\psi$. Summing over the orbit puts the argument of the derivative of each iterate between $-\phi$ and zero. The monotonicities follow by the Cauchy–Riemann equations. Conjugation handles the lower half-plane.

Consequently it suffices to start at
$$
              p_0=\frac{1+i\cot(3\pi/(4r))}{r+1}.
$$
We show $\Re G(p_0)>0.7$ and $\Im G(p_0)<2\pi c/3$, followed by an amplification of the imaginary part by a factor strictly below $3/2$ over all remaining steps.

## First step

Put $a-ib=\log(1+h/p_0)=\log(1+r-r e^{3\pi i/(2r)})$. Here
$$
 1.53<a<1.70,\qquad 0<b<1.37,\qquad
 a=\tfrac12\log\big(1+4r(r+1)\sin^2(3\pi/(4r))\big).
$$
Indeed $b\le\arctan(3\pi/2)<1.37$. For $r\ge13$ we have $2r\sin(3\pi/(4r))>4.68$ by the cubic Taylor lower bound, giving $a>1.56$. The linear sine bound gives $a<1.70$ for $r\ge4$. For small integers the following bounds suffice.

| $r$ | Lower bound for $a$ | Upper bound for $b$ |
|---|---|---|
| 2 | 1.53 | 0.32 |
| 3 | 1.60 | 0.65 |
| 4 | 1.61 | 0.82 |
| 5 | 1.61 | 0.93 |
| 6–7 | 1.60 | 1.05 |
| 8–12 | 1.60 | 1.18 |

For reproducibility the table and $a<1.70$ at 2 and 3 can be checked without logarithms or inverse trigonometric evaluations. With $\theta=3\pi/(2r)$ compare $1+2r(r+1)(1-\cos\theta)$ to the exponential of twice the indicated bound. For an upper bound $B$ on $b$ check $r\sin\theta\cos B<(1+r-r\cos\theta)\sin B$. Use $3.1415926<\pi<3.1415927$, Taylor polynomials at zero through degree 22, and absolute errors below $10^{-8}$ on these arguments. The listed bounds are rounded outwards.

The identity
$$
 G(p_0)=\frac{h}{2r}\left(1+\frac{\sinh(a/r)+i\sin(b/r)}
                                      {\cosh(a/r)-\cos(b/r)}\right)
$$
gives
$$
 \Re G(p_0)\ge\frac1{r+1}+\frac{ha}{a^2+b^2}>0.7,
 \qquad \Im G(p_0)\le\frac{hb}{a^2+b^2}.
$$
For the real part use $x\sinh x\ge2(\cosh x-1)$ and $1-\cos y\le y^2/2$. For the imaginary part use $\cosh x-\cos y\ge(x^2+y^2)/2$ for $x\ge y\ge0$, by the series. Now
$$
 \frac{\Im G(p_0)}{\pi c}\le
 \frac{6r}{\pi(r-1)}\frac{b}{a^2+b^2}<\frac23 .
$$
For $2\le r\le12$ substitute the table bounds, taking the smallest $r$ in each row in the prefactor, since $b<a$. For $r\ge13$ use $b/(a^2+b^2)\le1/(2a)$ and $a>1.56$.

## Remaining steps

For $u=\Re p>0$, monotonicity of the real part in $|\Im p|$ follows from the same derivative argument. Hence
$$
 \Re G(p)\ge G(u)\ge 1-h/2+\frac{h}{\log(1+h/u)}
                 \ge\frac2{\log(1+2/u)} .
$$
The first scalar bound uses $\coth x\ge1/x$ for $x>0$. For the next one use $h\le2$ and
$h/\log(1+h/u)=\int_0^1u^{1-t}(u+h)^t\,dt$, whose derivative in $h$ is at most $1/2$. The integral exceeds $u$ for every $u>0$, giving $\Re G(p)>u+1-h/2$. Its derivative in $u$ is at least one by weighted AM–GM. Therefore for $u\ge0.7$ the last lower bound exceeds $u+0.75$, as is checked at $u=0.7$.

The exponential sum for $G'$ yields
$$
 |G'(p)|\le
 \left(\frac{\sinh(\Re L)}{\Re L}\right)^2
 \le \exp\left(\frac{\log^2(1+2/u)}{12}\right).
$$
Here $\sinh x/x\le e^{x^2/6}$ by coefficient comparison. Integrating vertically from $u$ bounds the multiplier of $|\Im p|$ by the same expression. The total log multiplier from $G(p_0)$ onward is at most
$$
 \frac1{12}\sum_{j\ge0}\log^2\left(1+\frac2{0.7+0.75j}\right)<0.4<\log(3/2).
$$
For the first eight logarithms use the upper bounds
$1.350,0.867,0.647,0.518,0.433,0.372,0.326,0.290$, verified by the positive exponential series through degree 12. For the remaining sum use $\log(1+x)\le x$ and the integral starting at $j=7$, giving at most $1/(3\cdot0.75(0.7+0.75\cdot7))$ including the prefactor. This proves (I1).
