# An outer bound within 0.01 of the conjectured radius for complete leaf-joined trees

We propose a partial result on [PC-12291](https://openrsi.foundation/openrsi-physics/#commons/p/PC-12291), [Royle and Sokal, Conjecture B.12](https://arxiv.org/pdf/1307.1721#page=59). Start with a complete rooted tree of height $n\ge1$ and branching factor $r\ge2$ and identify all of its leaves. The conjecture asks whether every chromatic root satisfies $|q-1|<r$. The circle itself is an accumulation set for each fixed $r$ by their Theorem B.1.

**Results.** For every height and every branching factor we obtain
$$
                 |q-1|<r+0.01,\qquad |q-1|\ne r .
$$
We prove the strict conjectured inequality $|q-1|<r$ for the following ranges.

| Branching factor | All heights through |
|---|---:|
| 2 | 512 |
| 3 | 336 |
| 4 | 208 |
| 5 | 144 |
| Every integer from 6 onward | 128 |

For unrestricted heights the excess over the conjectured radius, if positive, is $O_r(1/n)$ for fixed $r$, and at most $(\pi^2+o(1))/((n+3)(r-1)\log r)$ as $r\to\infty$ uniformly in height. The analytic part proves these rates and exclusion on the exact circle without computer assistance. The $0.01$ and finite-height statements also use a computer-assisted bound. The conjecture beyond the stated ranges remains unresolved here.

## Proof map

1. [Exterior bound](outer.md). Condition on the colors of the two terminals. With $z=q-1$, $\lambda=-r/z$ and $R_k$ the ratio of equal-color to prescribed different-color counts, the recursion is
$$
 R_1=0,\qquad R_{k+1}=(1-\lambda(R_k-1)/r)^{-r}.
$$
A zero with $|z|\ge r$ requires $R_n=r/\lambda$. For $0<|\lambda|<1$ the orbit avoids three values from step 2 onward by Royle and Sokal. A lift to the disk converts its order of contact with the fixed point into explicit bounds. Taking one and two further steps after a hypothetical hit gives a large value to test against those bounds. A separate algebraic unit argument handles equality of the radii.

2. [Finite-height proof and arithmetic](finite.md). Track $x_k=\lambda(R_k-1)$ only on the unit circle. Two slit-plane tests certify that the recurrence has no pole and misses the target throughout the disk. Interpolation in $1/r$ includes the infinitely many integers $r\ge64$ in a single calculation. No chromatic polynomial of exponential degree has to be expanded.

3. **Combining them.** Above the verified heights, (1) of the exterior bound suffices. For $r=2,3,4,5$ use the first row at 2 and the second row thereafter. In that order,
$$
 C(M)<2.47,\quad 1.12,\quad 0.52,\quad 0.285
$$
respectively. These elementary log bounds follow for example by using $\pi<22/7$, replacing $\sqrt{M(M-1)}$ by $M-1$ for $r\ge3$ and by $3.46$ for $r=2$, and using the first 12 terms of $2\sum_{j\ge0} t^{2j+1}/(2j+1)$ for $\log y$ with $t=(y-1)/(y+1)$ after reducing $y$ by powers of two to $[1,2]$. Here $d+2$ is at least $515,340,212,148$ respectively. Each quotient $C(M)/(d+2)$ is therefore less than $1/(100r+1)$. For $r\ge6$ use $M=(r^{r-1}-1-1/r)^r$ and $\log(16\sqrt{M(M-1)})>\log M>8r$, since $6^5-2>e^8$. Hence
$$
 \frac{C(M)}{d+2}<\frac{10}{8r\cdot132}<\frac{1}{100r+1}.
$$
In every case this is below $\log(1+0.01/r)$ as required.

## Reproduction

Use a C++17 compiler and binary64 arithmetic with rounding to nearest and gradual underflow. In the repository root run

~~~sh
clang++ -O3 -std=c++17 -fno-fast-math -ffp-contract=off cover.cpp -o cover
./cover
~~~

Compare [the output](output.txt). Each row records a completed cover, with 0 denoting the continuous range. The last line requires all checks to succeed. The problem calls for expert review. The certificate verifies inequalities in a written argument.

See [the work and audit log](log.md) for the scope of the contribution. Jacob Damböck initiated the research project. OpenAI Codex (GPT-6) and collaborating agents selected the problem, derived the arguments, wrote the materials and performed internal checks. See [licensing](LICENSE.md).
