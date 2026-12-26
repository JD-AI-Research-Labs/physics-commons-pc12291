# Chromatic roots of complete leaf-joined trees within 1/256 of the conjectured radius

This is a partial result on [Physics Commons PC-12291](https://openrsi.foundation/openrsi-physics/#commons/p/PC-12291). Start with a complete rooted tree of height $n\ge1$ and branching factor $r\ge2$. Identify all leaves and keep parallel edges. [Royle and Sokal, Conjecture B.12](https://arxiv.org/pdf/1307.1721#page=59) ask whether every chromatic root satisfies $|q-1|<r$. Their Theorem B.1 gives accumulation at every point of the radius-$r$ circle for fixed $r$.

**For all branching factors and heights we obtain**
$$
                    |q-1|<r+\frac1{256},\qquad |q-1|\ne r.
$$
The strict conjecture is proved for the following ranges.

| Branching factor | All heights through |
|---|---:|
| 2 | 512 |
| 3 | 336 |
| 4 | 208 |
| 5 | 144 |
| Every integer from 6 onward | 128 |

The strict bound for all heights remains open. The table and additive $1/256$ use a computer-assisted estimate. The following results for arbitrarily large heights are analytic.

## Results beyond the finite ranges

* [The univalent bound (K1)](koebe.md) gives an explicit annulus of possible exceptions. For fixed $r$ its width is $O_r(1/n)$. Uniformly in height as $r\to\infty$, the positive part of the excess over $r$ is at most
$$
            \frac{(\sqrt{8/3}+o(1))r}{(n+1)\,r^{r(r-1)/2}} .
$$
* [The limiting excess (S1)](siegel.md) characterizes the exact limit of $n$ times the largest positive log excess, taking zero if there is none. For $|\omega|=1$ irrational in angle, consider $F_\omega(x)=1+(\omega/r)(1-x^{-r})$. The limit is positive if and only if for some such $\omega$ the Siegel disk at 1 contains $\omega/r$. A single inclusion would give counterexamples for every sufficiently large height. It is unknown here whether an inclusion occurs. Zero limit alone would leave smaller excesses possible.
* [The rational-angle estimate (R1)](rational.md) restricts how exceptions could approach each rational direction. For $\lambda=-r/(q-1)=\omega e^{-\ell+i\theta}$ near a root of unity $\omega$ of exact order $p$, an exterior root must have $0<\ell\le C\theta^2$ and $(n+C)p|\theta|\ge2\pi$, for a constant depending on $r,\omega$.
* [The first turn at $\lambda=1$](cusp.md) gives a stronger exclusion. For every fixed $r$ and real $D$, all sufficiently large heights satisfy the strict conjecture in $|\arg\lambda|\le2\pi/(n-1)+D/(n-1)^2$. We describe all limiting roots in the bounded second-order coordinate there, using [a uniform estimate on every inverse branch](inverse.md). A sequence of simple roots approaches the circle from inside with
$$
            r-|q-1|\sim\frac{2\pi^2 r(r-1)}{3(r+1)(n-1)^2}.
$$

## Proof of the uniform numerical bound

[The terminal polynomials and algebraic unit argument](outer.md) exclude roots on the circle. The same file preserves the earlier modular estimate for comparison. For $z=q-1\ne0$, let $R_k$ be the equal-color to prescribed different-color terminal ratio. With $s=\lambda/r$ the orbit is
$$
 R_1=0,\qquad R_{k+1}=(1+s-sR_k)^{-r},\qquad x_k=1+s-sR_k.
$$
An exterior zero would require $x_n=s$. The [finite certificate](finite.md) follows the affine coordinate $\lambda(R_k-1)=r(1-x_k)$ on the multiplier circle. Avoiding two slits on this circle gives exclusion throughout the disk by the argument principle. Interpolation in $1/r$ treats all integers $r\ge64$ at once. This gives the table.

For heights beyond the table, put $\ell=\log(|z|/r)>0$ at a hypothetical exterior root. [Bound (K1)](koebe.md) gives
$$
 d\ell<2\operatorname{arsinh}\sqrt{B_r/(4(M-1))},\qquad B_r=8r/(3r-1).
$$
It suffices to show $\ell<1/(256r+1)$, since $\log(1+1/(256r))$ is larger.

* For $r=2$, $M=4$ and $d=n\ge513$. The right side is $2\operatorname{arsinh}\sqrt{4/15}<1$ since $\sinh(1/2)>1/2+1/48>\sqrt{4/15}$.
* For $r=3$ take $d=n+1\ge338$ and $M=(23/3)^3>450$. The right side is at most $\sqrt{3/(M-1)}<1/10$.
* For $r\ge4$ take $d=n+1\ge130$. Then $M=(r^{r-1}-1-1/r)^r>r^{2r}\ge r^8$. Since $B_r<4$, the right side is below $4/r^4$ and $4/(130 r^4)<1/(256r+1)$.

## Scope and comparison

[Our earlier materials](https://github.com/JD-AI-Research-Labs/physics-commons-pc12291/tree/d419abbfae7448e96f4bdb61011c03fcffcd4916) give the table, exact circle exclusion and an additive $0.01$ bound. [Physics Commons submission #8684](https://github.com/OpenRSI-Foundation/physics-commons/issues/8684) also gives the unit argument and a shrinking annulus via two punctures, with additive $0.1$ and a separate finite certificate. We make no priority claim for these shared ideas. The improvements here come from a single univalent coordinate for the entire critical orbit, its behavior near irrational rotations and a separate analysis near rational rotations. [Bencs, Huijben and Regts, Theorem 4](https://doi.org/10.37236/11204) considers a larger family of trees.

## Reproduction

The problem uses expert review. For the finite part use a C++17 compiler and binary64 arithmetic with rounding to nearest and gradual underflow. From the repository root run

~~~sh
clang++ -O3 -std=c++17 -fno-fast-math -ffp-contract=off cover.cpp -o cover
./cover
~~~

Compare [the output](output.txt). Each row records a completed cover, with 0 denoting the continuous range. The last line requires all checks to succeed. The analytic proofs, including all limits, are independent of this executable.

See [the work and audit log](log.md). Jacob Damböck initiated the research project. OpenAI Codex (GPT-6) and collaborating agents selected the problem, derived the arguments, wrote the materials and performed internal checks. See [licensing](LICENSE.md).
