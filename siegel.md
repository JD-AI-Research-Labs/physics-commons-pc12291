# An exact limit for the possible first-order excess

Fix $r\ge2$ and let $P_n$ be the chromatic polynomial at height $n$. Define the nonnegative excess statistic
$$
 E_n=\max\left(0,\ n\log\left(r^{-1}\max_{P_n(q)=0}|q-1|\right)\right).
$$
For each irrational rotation $\omega$ on the unit circle use
$$
 F_\omega(x)=1+\frac{\omega}{r}(1-x^{-r}).
$$
If the fixed point 1 has a Siegel disk (a maximal domain conformally conjugate to rotation), write $\Psi_\omega$ for its linearization from the unit disk with $\Psi_\omega(0)=1$. Set
$$
 B(\omega)=-\log|\Psi_\omega^{-1}(\omega/r)|
$$
if that disk contains $\omega/r$, and zero otherwise, including when there is no such disk. The choice of rotation in $\Psi_\omega$ is immaterial.

**Theorem.** The following limit exists:
$$
           \lim_{n\to\infty} E_n=\sup_\omega B(\omega).          \tag{S1}
$$
In particular, a single such inclusion would give a counterexample at **every sufficiently large height**. With no inclusion, the maximal positive excess over $r$ is $o(1/n)$. We do not decide if there is an inclusion. An estimate of $o(1/n)$ alone would still leave open smaller positive excesses.

## Upper limit

For $0<|\lambda|<1$ let $g_\lambda$ be the rescaled univalent inverse Koenigs coordinate of [the univalent bound](koebe.md). In particular $g_\lambda(\lambda^n)=x_n$, and $\lambda=-r/(q-1)$. The functions are locally bounded on the unit disk by the bound on $g_\lambda^r$. The statistic $E_n$ is bounded by (K1). Suppose its upper limit is $L>0$. Choose achieving zeros along a subsequence giving that limit. After further extraction,
$$
  \lambda\to\omega,\quad |\omega|=1,\quad \lambda^n\to u,\quad |u|=e^{-L},
 \qquad g_\lambda\to G
$$
locally uniformly in the last convergence. By the chromatic equation $G(u)=\omega/r\ne G(0)=1$. As in [the necessary condition](koebe.md), $G$ is injective and zero-free and conjugates $F_\omega$ to rotation. The rotation is irrational. Thus $G$ maps into the Siegel disk, and Schwarz's lemma on $\Psi_\omega^{-1}G$ gives $B(\omega)\ge L$.

For clarity, the maximal linearizing domain can equivalently be obtained by taking the union of all such centered disk images. Two local inverse linearizations differ only by scaling their arguments: the change of variable commutes with the irrational rotation, which eliminates every higher coefficient. Hence the images are nested by derivative modulus and the normalized maps agree on overlaps in their argument disks. The maximal radius in derivative-one coordinates is finite by the Koebe quarter theorem since every image omits zero. Indeed neither critical point, zero or infinity, can belong to a domain of conjugacy. The union gives the asserted parametrization.

## Convergence of radii from inside

Suppose now that $\omega$ is irrational and linearizable. Write $\Psi=\Psi_\omega$ and $R=|\Psi'(0)|$. We need
$$
 |g_\lambda'(0)|\longrightarrow R
 \quad\text{if}\quad \lambda\to\omega,\qquad
       |\lambda-\omega|\le K(1-|\lambda|)                       \tag{S2}
$$
for each fixed $K$. Compare [Marmi, Theorem 3.10](https://arxiv.org/pdf/math/0009232#page=20) for a quadratic polynomial. We give the argument for the rational family here. The upper limit is at most $R$ by the normal family argument above, allowing a constant limit too.

For the other direction, fix $0<b<1$. On a slightly larger closed disk in this coordinate,
$$
 T_\lambda=\Psi^{-1} F_\lambda\Psi,\qquad
 T_\lambda(w)=\lambda w+(\lambda-\omega)Q(w)+O(|\lambda-\omega|^2|w|^2)
$$
where $Q$ starts in degree two. This follows by analytic dependence and compact inclusion in the domain of $\Psi^{-1}$. Given $\varepsilon>0$, approximate $Q$ by a Taylor polynomial $P$ starting in degree two with $|Q-P|\le\varepsilon |w|^2$ on the slightly larger disk, taking a still larger disk of analyticity. There is a polynomial $D$ starting in degree two with $D(\omega w)-\omega D(w)=P(w)$ by division by the finitely many nonzero numbers $\omega^j-\omega$. Conjugate by $C_\lambda(w)=w+(\lambda-\omega)D(w)$. For $\lambda$ sufficiently close, on $|w|\le b$ the new map $S=C_\lambda^{-1} T_\lambda C_\lambda$ satisfies
$$
     |S(w)-\lambda w|\le 2\varepsilon |\lambda-\omega|\,|w|^2 .
$$
The changes and their inverses exist there with room to spare by compact inclusion and derivative convergence to 1. The first variation subtracts exactly $P$.

Take $\varepsilon$ so small that $t=|\lambda|+2\varepsilon K(1-|\lambda|)$ satisfies $1-t^2/|\lambda|\ge(1-|\lambda|)/2$ near the limit. Iterates stay inside the disk and $|S^j(w)|\le t^j |w|$. Telescoping the normalized iterates gives a linearizing map
$$
 L_\lambda(w)=\lim_j\lambda^{-j} S^j(w),\qquad
 |L_\lambda(w)-w|
  \le\frac{2\varepsilon|\lambda-\omega|}{|\lambda|(1-t^2/|\lambda|)}|w|^2
  \le 8\varepsilon K |w|^2 .
$$
This map has derivative one at zero. It is injective by Hurwitz since $S$ is injective on the disk by derivative closeness to the rotation. By Rouché on radii increasing to $b$, its image contains the disk of radius $b-8\varepsilon K$ for small $\varepsilon$. Thus $\Psi C_\lambda L_\lambda^{-1}$ gives the local inverse linearization with derivative $\Psi'(0)$ on that entire smaller disk. By uniqueness up to argument scaling and the full Taylor radius used in [the construction](koebe.md), this forces
$$
             |g_\lambda'(0)|\ge R(b-8\varepsilon K).
$$
First take the lower limit in $\lambda$, then let $\varepsilon$ tend to zero and $b$ tend to 1. This proves (S2). Every locally uniform limit of $g_\lambda$ in this approach is therefore $\Psi$ up to an argument rotation, by equality in Schwarz's lemma.

## Producing a zero for each large height

Suppose $\Psi(v)=\omega/r$ for $0<|v|<1$. Use $z$ here as a local parameter in the right half-plane and set
$$
              \lambda_n(z)=\omega e^{-z/n},\qquad
              X_n(z)=x_n(\lambda_n(z)).
$$
The functions $X_n$ are holomorphic by the orbit identity and absence of zeros or poles in $x_k$ for these multipliers. They form a normal family since $|\lambda_n(z)^n|=e^{-\Re z}$ stays below one on compact subsets and $g_\lambda$ is locally uniformly bounded. Pass to any locally convergent subsequence with limit $X$.

For each fixed $z$ this is a nontangential approach. Taking a further subsequence at that point in $X_n(z)=g_{\lambda_n(z)}(\lambda_n(z)^n)$ and using (S2) shows
$$
       X(z)\in \Psi(\mathbb D),\qquad |\Psi^{-1}(X(z))|=e^{-\Re z}.
$$
Hence $e^z\Psi^{-1}(X(z))$ is a holomorphic function of constant modulus one. Write this constant as $\xi$. Then $X(z)-\omega/r=\Psi(\xi e^{-z})-\Psi(v)$ has a simple zero at a point $z_*$ satisfying $\Re z_*=-\log|v|=B(\omega)>0$. Along the chosen subsequence, $X_n(z)-\lambda_n(z)/r$ has zeros tending to $z_*$ by Rouché. These are precisely hits of the chromatic target. They give $E_n\ge \Re z_* - o(1)$ along this subsequence.

Every sequence of heights tending to infinity has such a subsequence, so the lower limit is at least $B(\omega)$. Take the supremum and combine with the upper limit to obtain (S1). If the supremum is positive, the proof of the upper bound also shows it is attained.
