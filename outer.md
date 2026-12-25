# A height-dependent exterior bound for complete leaf-joined trees

Write $P_n$ for the chromatic polynomial at branching factor $r\ge2$ and height
$n\ge1$. Put $z=q-1$. The argument below proves strict exclusion **on** the
circle $|z|=r$ and bounds the possible excess **outside** it. The resulting
annulus has positive width at every finite height, so this is a partial result
on [Royle and Sokal, Appendix B, Conjecture B.12](https://arxiv.org/pdf/1307.1721#page=59).

[Bencs, Huijben and Regts, Theorem 4 and Section 5](https://doi.org/10.37236/11204)
allow general leaf-joined trees. Their counterexamples to a real-part
bound for that larger family do not settle the complete, uniform-height
case here.

## Statement

For $M\ge4$ put
$$
  C(M)=\frac{\pi^2}{\log(16\sqrt{M(M-1)})}.
$$
Every zero satisfies
$$
 |q-1| \ne r,\qquad
 |q-1| < r \exp\left(\frac{C(M)}{d+2}\right)
 \tag{1}
$$
for **each** applicable row of the following table.

| Range | $d$ | $M$ |
|---|---|---|
| $r\ge2$ | $n$ | $r^r$ |
| $r\ge3$ | $n+1$ | $(r^{r-1}-1-1/r)^r$ |

Thus the possible *absolute* excess over $r$ is $O_r(1/n)$ for fixed $r$.
As $r\to\infty$ the second row bounds it by
$(\pi^2+o(1))/((n+3)(r-1)\log r)$ uniformly in $n$. This follows by
$\log M=r(r-1)\log r+o(1)$ and expansion of the exponential.
The bound makes no assertion about the speed of approach from the interior.

A more precise test for a hypothetical exterior zero uses $s=|z|$,
$\ell=\log(s/r)>0$, $A=\log 16$, and $\beta=(r+1)/(4rA)$. Replace $M$ by
$M_s=s^r$ in the first row and $M_s=(s^{r-1}-1-1/s)^r$ in the second.
Then
$$
 d\ell+H(\ell)<C(M_s),\qquad
 H(x)=A\frac{\sinh x}{\cosh x+\beta}.
 \tag{2}
$$
The left side increases strictly in $s$, and the right side decreases strictly.
Their intersection gives a one-dimensional bound using only elementary
functions.

## Polynomial and orbit

For the common leaf vertex fixed to a specified color, denote by $A_k,B_k$
the counts when the root has that color or a specified other color,
respectively. The initial conditions are $A_1=0,\ B_1=1$. Independent choices
in the $r$ branches give
$$
 A_{k+1}=(zB_k)^r,\quad B_{k+1}=(A_k+(z-1)B_k)^r,\quad
 P_n(q)=q(A_n+zB_n).
$$
These identities for integers $q\ge2$ extend as polynomial identities. At
$z=0$, $B_k=\pm1$ by induction and $z^r$ divides $A_k$. Consequently
$P_n(1+z)/[z(1+z)]$ is monic with integer coefficients and constant term
$\pm1$ (monicity also follows from the chromatic polynomial of a loopless
graph). Every zero except $q=0,1$ therefore gives an algebraic unit $z$.
If $|z|=r$, then $z\overline z=r^2$ would also be an algebraic unit, which
is impossible for an integer $r^2>1$. The two exceptional zeros lie strictly
inside. For $n=1$ there are no others. Assume $n\ge2$ henceforth.

For $z\ne0$, $A_k,B_k$ cannot vanish simultaneously, by backward induction.
With $\lambda=-r/z$ and $R_k=A_k/B_k$ on the Riemann sphere,
$$
 R_1=0,\qquad R_{k+1}=f_\lambda(R_k),\qquad
 f_\lambda(u)=\left(1-\lambda(u-1)/r\right)^{-r}.
$$
For $0<|\lambda|<1$ the orbit $\infty,0,R_2,\ldots$ converges to $1$
without ever reaching $1$, by [Royle and Sokal, Corollary B.5(a)](https://arxiv.org/pdf/1307.1721#page=55).
Their initial point is $\infty$ at index zero and their edge parameter is
zero. Thus no point repeats, and $R_k$ for $k\ge2$ omits $0,1,\infty$
throughout the punctured parameter disk.

## A modular estimate for the orbit

Let $\mathbb D$ denote the unit disk. Use the modular lambda function in
the nome variable $w=e^{\pi i\tau}$,
$$
 L(w)=16w\prod_{m\ge1}
       \left(\frac{1+w^{2m}}{1+w^{2m-1}}\right)^8 .
$$
We use the classical covering $L:\mathbb D\setminus\{0\}\to\mathbb C\setminus\{0,1\}$ and the identities
$$
 L(-w)=\frac{L(w)}{L(w)-1}, \qquad
 L(e^{-t})=1-L(e^{-\pi^2/t})\quad(t>0).
 \tag{3}
$$
The product follows from [DLMF 23.15.6](https://dlmf.nist.gov/23.15.E6)
and [20.5.2–3](https://dlmf.nist.gov/20.5#i).
The transformations are $\tau\mapsto\tau+1$ and $\tau\mapsto-1/\tau$
in [DLMF 23.18](https://dlmf.nist.gov/23.18).

For clarity about the covering normalization, let $g$ be the covering
constructed in [Rainer, Advanced Complex Analysis, Propositions 26.1 and 26.2](https://www.mat.univie.ac.at/~armin/lect/advanced_complex_analysis.pdf#page=72).
It identifies the upper half-plane modulo $\Gamma(2)$ with the twice
punctured plane, taking the three cusps $0,1,\infty$ to $0,1,\infty$,
respectively. By modular invariance, $L(e^{\pi i\tau})$ descends to a
function of $g$. It omits $0,1,\infty$ at interior points by the product
and (3). Its limits at these three cusps are $1,\infty,0$, respectively,
by the same formulas. Indeed in the fundamental region of Proposition 26.1,
approach to $0$ sends $\operatorname{Im}(-1/\tau)$ to infinity since
$|\operatorname{Re}\tau|\le|\tau|^2$ there. Translation gives the same
argument at the representatives $\pm1$. The descended function is therefore
meromorphic on the sphere and has its only zero at infinity, simple since
$w$ is a local coordinate there (the cusp stabilizer is translation by
multiples of two). Hence it has degree one. This proves the covering
assertion first on the half-plane, then on its quotient by $\tau\mapsto\tau+2$.

Take $k=d+1$ with $d\ge2$ and $Y=R_k$ or $Y=1/R_k$. Both choices are
holomorphic on $\mathbb D$, using the removable value at zero. Write
$\alpha=(r+1)/(2r)$. The recurrence gives
$$
 1-Y=\pm\lambda^d(1-\alpha\lambda+O(\lambda^2)).
$$
Indeed $1-R_2=\lambda-\alpha\lambda^2+O(\lambda^3)$ and thereafter
$1-R_{j+1}=\lambda(1-R_j)+O(\lambda^2(1-R_j)^2)$.
Taking a reciprocal changes only the sign through the displayed orders
since $d\ge2$.

There is a holomorphic lift $w(\lambda)$ with $L(w(\lambda))=1-Y(\lambda)$
and $w(0)=0$. Start with the local inverse at zero. On the punctured disk
the covering permits continuation along every path, and a small loop
around zero, generating the fundamental group, fixes this germ. In particular
$w$ vanishes only at zero, with
$$
 w(\lambda)=\frac{\pm\lambda^d}{16}(1-\alpha\lambda+O(\lambda^2)).
$$
By the higher-order Schwarz lemma the quotient $h=\pm w/\lambda^d$,
with sign chosen so $h(0)=1/16$, has modulus strictly below one.
It has no zeros. Choose $p=-\log h$ with $p(0)=A$.
Then $\operatorname{Re} p>0$ and $p'(0)=\alpha$.
The disk map $F=(p-A)/(p+A)$ satisfies $F(0)=0,\ F'(0)=\beta$.
Schwarz–Pick applied to $F(\lambda)/\lambda$ yields, for $\rho=|\lambda|$,
$$
 |F(\lambda)|\le \rho\frac{\rho+\beta}{1+\beta\rho},\qquad
 \operatorname{Re}p\ge A\frac{1-\rho^2}{1+2\beta\rho+\rho^2}=H(-\log\rho).
$$
Thus $t=-\log|w|\ge d\ell+H(\ell)$ for $\ell=-\log\rho>0$.

For $u=|w|=e^{-t}$ the product gives $|L(w)|\le-L(-u)$ term by term,
and (3) gives
$$
 |Y|\le1-L(-u)=\frac{1}{1-L(u)}=\frac{1}{L(v)},\qquad
 v=e^{-\pi^2/t}.
$$
Here $0<L(v)<1$ by the product and (3). Setting $x=L(v)$ we have
$$
 \frac{x}{\sqrt{1-x}}
 =\sqrt{-L(v)L(-v)}
 =16v\prod_{m\ge1}\left(\frac{(1+v^{2m})^2}{1-v^{4m-2}}\right)^4
 >16v .
$$
Hence if $|Y|\ge M_s\ge4$, then $x\le1/M_s$ and
$16v<1/\sqrt{M_s(M_s-1)}$. Taking logarithms proves $t<C(M_s)$.

## Applying the estimate at a zero

At an exterior zero put $a=-z=r/\lambda$, of modulus $s>r$. The
chromatic equation gives $R_n=a$, whence
$$
 R_{n+1}=a^r,\qquad
 \frac1{R_{n+2}}=(1+1/a-a^{r-1})^r.
$$
Use the first value with $d=n$, or the second with $d=n+1$ and $r\ge3$.
The reverse triangle inequality supplies the stated $M_s$ in the latter
case. This proves (2).

Finally $\beta<1/4$ and $H$ is strictly increasing and concave on $[0,\infty)$,
as its second derivative is
$A\sinh x\,(\beta^2-2-\beta\cosh x)/(\cosh x+\beta)^3$.
At $x=\log2$ we have $H(x)=3A/(5+4\beta)>2\log2$.
Since $d\ge2$ and $C(M_s)\le C(4)<4\log2$, (2) forces $\ell<\log2$.
Concavity now gives $H(\ell)>2\ell$, proving (1).
