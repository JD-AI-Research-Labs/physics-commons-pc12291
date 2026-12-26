# Bounding the postcritical orbit by a univalent function

For the complete leaf-joined tree use the terminal recurrence
$$
 z=q-1,\qquad \lambda=-r/z,\qquad s=\lambda/r,\qquad
 R_1=0,\qquad R_{k+1}=(1+s-sR_k)^{-r}.
$$
Put $x_k=1+s-sR_k$. Then
$$
 x_1=1+s,\qquad x_{k+1}=f(x_k),\qquad f(x)=1+s-s/x^r.
$$
The chromatic equation for $|z|>r$ is $x_n=s$. The following exterior bound uses only univalent function estimates. In particular it does not require the modular function.

**Bound.** Put $B_r=8r/(3r-1)$. Each chromatic root satisfies
$$
 |q-1| < r\exp\left(\frac{2}{d}\operatorname{arsinh}
                   \sqrt{\frac{B_r}{4(M-1)}}\right)             \tag{K1}
$$
for each applicable row.

| Range | $d$ | $M$ |
|---|---|---|
| $r\ge2$ | $n$ | $r^r$ |
| $r\ge3$ | $n+1$ | $(r^{r-1}-1-1/r)^r$ |

Thus for $r\to\infty$ the positive part of the excess over $r$ is bounded, uniformly in height, by
$$
 \frac{(\sqrt{8/3}+o(1))r}{(n+1)\,r^{r(r-1)/2}} .
$$
For an exterior root in either row one can replace $B_r$ in (K1) by $4r|1-\lambda|/|2r-(r-1)\lambda|$ if one allows a weak inequality. Likewise $M$ may be replaced by $|s|^{-r}$ in the first row or $|1+s-s^{1-r}|^r$ in the second.

## Linearization and the first singularity

Assume $0<|\lambda|<1$. The map $f$ fixes $1$ with multiplier $\lambda$. Let $g$ be a local inverse of a Koenigs coordinate, with
$$
 g(0)=1,\qquad g'(0)\ne0,\qquad
 g(\lambda u)=1+s-s/g(u)^r .                                   \tag{K2}
$$
For existence write $F(v)=f(1+v)-1$. Choose $|\lambda|<b<\sqrt{|\lambda|}$ and a small disk on which $|F(v)|\le b|v|$. The functions $\lambda^{-j}F^{\circ j}(v)$ converge locally uniformly because successive differences are $O((b^2/|\lambda|)^j|v|^2)$. The limit conjugates $F$ to multiplication by $\lambda$ and has derivative one at zero. Invert it locally and add one.

We use the first singularity argument for a linearizing series, as in [Marmi's notes, Section 3, for a quadratic polynomial](https://arxiv.org/pdf/math/0009232#page=18). Here its form is particularly simple. On the full open Taylor disk of $g$ the identity
$$
        g(u)^r\big(1+s-g(\lambda u)\big)=s
$$
holds, so $g$ has no zeros. It is injective because two equal values yield equal values at all common iterated contractions of the arguments by $\lambda$, contradicting local injectivity. By (K2) even $g^r$ is injective. The Taylor radius $T$ is finite, since an injective entire function is affine and a nonconstant affine function has a zero.

There must be a point $u_*$ on $|u|=T$ with $g(\lambda u_*)=1+s$. Otherwise $s/(1+s-g(\lambda u))$ is analytic and nonzero on a slightly larger disk, and its $r$-th root chosen to equal one at zero continues $g$ to that disk. Rescale $u$ by $u_*$, calling the resulting function $g$ again. It is defined on the unit disk, obeys (K2) and gives the orbit exactly,
$$
                     g(\lambda^k)=x_k\qquad(k\ge1).
$$

## Coefficient and growth estimates

Use [the second coefficient and growth bounds, Theorems 6.4 and 6.9](https://www.ma.imperial.ac.uk/~dcheragh/Teaching/2016-F-GCA/2016-F-GCA-Ch6.pdf). For $h=g^r$, write $a=h'(0)$. Expanding (K2) gives
$$
 g(u)=1+\frac ar u+\frac{r+1}{2(1-\lambda)}\Big(\frac ar\Big)^2u^2+O(u^3),
 \qquad
 h(u)=1+a u+\frac{2r-(r-1)\lambda}{2r(1-\lambda)}a^2u^2+O(u^3).
$$
The normalized schlicht function $(h-1)/a$ has second coefficient of modulus at most two. Hence
$$
 |a|\le\frac{4r|1-\lambda|}{|2r-(r-1)\lambda|}<B_r.
$$
Indeed, the maximum modulus of the fractional linear expression on the closed disk is attained at $-1$, as is seen by squaring on the unit circle. For either $H=h$ or $H=1/h$ we have $|H'(0)|=|a|$ and $H$ is univalent. With $\ell=-\log|\lambda|$ the growth bound gives
$$
 |H(\lambda^d)-1|\le |a|\frac{|\lambda|^d}{(1-|\lambda|^d)^2}
                   =\frac{|a|}{4\sinh^2(d\ell/2)} .
$$
At a hit $x_n=s$ take $H=1/h$ at step $n$, or $H=h$ at step $n+1$ where $x_{n+1}=1+s-s^{1-r}$. In each case $|H(\lambda^d)|\ge M$. Solving the resulting inequality gives (K1). The asymptotic follows since $(1-(1+1/r)r^{1-r})^{r/2}=1+o(1)$.

## A necessary condition for a first-order excess

Fix $r$ and take exterior roots of increasing heights with $n\log(|q-1|/r)$ bounded below by a positive constant. Along any subsequence with $\lambda\to\omega$, (K1) gives $|\omega|=1$. The corresponding $g$ are locally bounded by the growth bound on $g^r$. Take a locally uniform limit $g_*$ along a further subsequence also satisfying $\lambda^n\to u$ with $|u|<1$. Then $g_*(0)=1$ and $g_*(u)=\omega/r$, so it is nonconstant. By Hurwitz it is injective and zero-free. Passing to the limit in (K2) conjugates the map at $\omega$ on $g_*(\mathbb D)$ to rotation by $\omega$. In particular $\omega$ cannot be a root of unity, since an iterate of a degree-$r$ rational map cannot be the identity on an open set. For irrational rotation the fixed point must be linearizable, with $\omega/r$ in its rotation domain. Whenever this necessary condition fails, any positive excess along roots tending to that parameter is $o(1/n)$.
