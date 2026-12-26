# Quadratic tangency and angular exclusion at every root of unity

Use the notation of [the orbit calculation](outer.md). Fix an integer $r\ge2$ and a root of unity $\omega$ of exact order $p\ge1$. Write
$$
 \lambda=-r/(q-1)=\omega\exp(-\ell+i\theta)
$$
locally near $\omega$. There is a neighborhood of $\omega$ and a finite $C$ depending on $r,\omega$ such that every chromatic zero of height $n$ there with $|q-1|\ge r$ must satisfy
$$
            0<\ell\le C\theta^2,\qquad
            (n+C)p|\theta|\ge2\pi .                         \tag{R1}
$$
In particular all heights avoid a disk tangent from the inside to the multiplier circle at any prescribed root of unity, when restricted to that disk sufficiently small. In the $q$ plane this concerns the **outside** of the proposed zero bound. The constants need not be uniform in the order. The proof does not rule out tangential returns near the circle.

The key is a first-exit estimate for a perturbed translation. A sum of absolute first-order errors would lose a logarithm. We keep the complex sign of the first correction and telescope it.

## Local dynamics

Put $s=\lambda/r$, $x_k=1+s-sR_k$ and
$$
       F(x)=1+s-s/x^r,\qquad x_1=1+s,\qquad x_{k+1}=F(x_k).
$$
The target is $x_n=s$, separated from the fixed point 1. The factor $q$ and the zero at 1 are irrelevant near this multiplier circle. On the exact circle the algebraic unit argument of [outer.md](outer.md) excludes every hit.

At $\lambda=\omega$ the first nonlinear term of $F^p$ at 1 has degree exactly $p+1$. Here and below superscripts on maps denote iteration. To see it, the degree is finite since $F^p$ has degree $r^p>1$. Commutation with $F$ makes the first nonlinear degree congruent to 1 modulo $p$. If the degree is $m+1$, there are $m$ attracting directions for $F^p$, each with a critical point of $F^p$ in its immediate parabolic basin by [Milnor, §7, especially Corollary 7.10](https://abel.math.harvard.edu/archive/118r_spring_05/docs/milnor.pdf#page=50). Each such point reaches a critical point of $F$ within fewer than $p$ iterates. Those critical points, 0 and infinity, belong to a single forward orbit $0\mapsto\infty\mapsto x_1\mapsto\cdots$. The $p$ residue classes of that orbit under $F^p$ can approach at most $p$ attracting directions in all. Indeed the orbit of each critical point of $F^p$ under $F^p$ eventually agrees with a tail of one such residue class. Thus $m=p$, and the $x_k$ approach 1 without landing there, with the corresponding attracting asymptotics. This also follows for the convergence from a single immediate basin, since each bounded shift of an orbit converging to the fixed point has the same limit.

Use an analytic change of local variable $u$ at 1, tangent to $x-1$, depending analytically on $\lambda$. Through degree $2p+1$ one may retain only powers of degree 1 modulo $p$ in $F$. Indeed conjugating by a change $u\mapsto u+c u^j$ changes the coefficient of degree $j$ by $\pm c(\lambda^j-\lambda)$ without affecting smaller degrees. This divisor stays nonzero for the degrees to be removed. The same form then holds for the $p$-fold iterate. Write it as
$$
 u'=\lambda^p u(1+A u^p+B u^{2p}+O(u^{2p+1})).
$$
The preceding argument gives $A(\omega)\ne0$. All local errors are uniform on shrinking the parameter neighborhood. Set
$$
       U=-1/(p A u^p),\qquad a=\lambda^{p^2},\qquad h=1-a,\qquad \rho=|h|.
$$
The binomial expansion gives a bounded coefficient $b=b(\lambda)$ and
$$
           U'=a^{-1}(U+1+b/U+O(|U|^{-1-1/p})).                 \tag{R2}
$$
No choice of inverse branch in $U$ is required. The estimate holds on every sheet of the original coordinate.

Fix a large $M$ so (R2) holds for $|U|\ge M$ and all the intervening $p$ original steps stay away from $s$ when starting there. At $\omega$, take a fixed late orbit entry with $U_0$ of large positive real part, greater than $10M$. This is possible since (R2) gives $U'=U+1+o(1)$ as the parabolic orbit converges. Fix its original index $k_0$. By continuity, $U_0$ is bounded independently of the parameter and $\Re U_0>9M$ near $\omega$. All earlier finitely many indices miss the target on shrinking the neighborhood, by the unit argument at $\omega$. Thus a hit requires a first exit $|U_k|<M$ at an iterate of (R2), with $k_0+pk\le n$. At exit $|U_k|\ge M-2$ by (R2) and $|a|\le1$. In particular no pole in the new variable is encountered along these steps.

## Control up to the first exit

We work with $\ell>0$, so $\rho>0$. Use $\log a=-d+i\phi$ near 1 where $d=p^2\ell$ and $\phi=p^2\theta$. Write $Y=1+hU$. Then
$$
     Y'=a^{-1}(Y+hb/U+O(\rho |U|^{-1-1/p})).
$$
We record two uniform bounds along any first $j$ steps through the exit. For the logarithm of $U$, start on a bounded branch and add the small logarithm of $U'/U$ each time. Then
$$
 \sum_{i<j}|U_i|^{-1-1/p}\le C(1+j\rho),\qquad
 |\operatorname{Im}\log U_j|\le C(1+j\rho).                  \tag{R3}
$$
Partition the steps into blocks of length $\lfloor c/\rho\rfloor$ with small fixed $c>0$, allowing a shorter last block. Before the first visit in a block to $|U|\le 1/(16\rho)$ each angular increment is $O(\rho)$ and the sum of the powers is bounded. From that visit to the end of the block $|U|\le1/(8\rho)$, since $U'-U=a^{-1}(1+hU+O(1/M))$ has modulus at most 2 in this range and we can take $2c<1/16$. In this part the real increment is at least $1/2$. Consequently there are at most three points in any unit interval of real parts. This bounds the sum by the convergent series of exponent $1+1/p$, using the cutoff $M$ near zero. The change of argument is also bounded on this part: there is at most one transition from left to right half-plane, and within either half-plane the continuous argument has range at most $\pi$ along straight segments. All segment lengths are at most 2, far from zero relative to $M$, so this is the same continuation. This proves (R3).

As long as $|Y_i|\ge1/2$ at the start of each step, start $\log Y$ near zero at $Y_0$ and use the small increments. By (R2),
$$
 \begin{aligned}
 \log Y'-\log Y &= -\log a+hb/(YU)+O(\rho |U|^{-1-1/p}),\\
 \log U'-\log U &= -\log a+1/U+O(|U|^{-2}).
 \end{aligned}
$$
Use $1/(YU)=1/U-h/Y$. Subtract $hb$ times the second line from the first and sum using (R3). The result is
$$
 \log Y_j-\log Y_0
    =-j\log a+hb(\log U_j-\log U_0)+O(\rho(1+j\rho)).         \tag{R4}
$$
This remains valid at the first index at which $|Y_j|<1/2$ if such an index occurs. There $1/2<\rho|U_j|<3/2$, so the real part gives
$$
          \log |Y_j|\ge jd-C\rho(1+j\rho+|\log\rho|).
$$
It follows that there cannot be such an index when $d\ge 2C\rho^2$. There also cannot be one for $j\le 10/\rho$ regardless of $d$, for sufficiently small $\rho$.

The exit time is at least $c'/\rho$ for a fixed $c'>0$: the first short block starts with bounded $U_0$ and the real parts increase until the end of that block or exit, which excludes exit there. If $d\ge 2C\rho^2$, apply (R4) at exit. Both $Y_0$ and $Y_k$ are $1+O(\rho)$ and both endpoint log moduli of $U$ are bounded. Hence $kd\le C'\rho(1+k\rho)$, so $d=O(\rho^2)$. This conclusion holds in the complementary case as well. In particular $|\phi|/\rho\to1$ and $\ell=O(\theta^2)$.

If $k>10/\rho$, the angular bound follows directly. Otherwise (R4) at exit implies $\operatorname{dist}(k\phi,2\pi\mathbb Z)\le C''\rho$. Since $k|\phi|$ is bounded below away from zero, the multiple cannot be zero. Thus $k|\phi|\ge 2\pi-O(|\phi|)$. Substituting $\phi=p^2\theta$ and $pk\le n$ proves (R1).
