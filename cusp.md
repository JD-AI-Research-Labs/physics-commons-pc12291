# The first turn at the parabolic parameter

Fix $r\ge2$ and let $m=n-1$ tend to infinity. For $q\ne1$ write $\lambda=-r/(q-1)$. We give the following refinement of [the rational-angle estimate](rational.md) at $\lambda=1$.

* For **every** fixed real $D$, all roots with
$$
          |\arg\lambda|\le 2\pi/m+D/m^2                          \tag{P1}
$$
satisfy $|q-1|<r$ for all sufficiently large $m$. Use the argument near zero.
* There is a sequence of simple roots with $\arg\lambda=2\pi/m+O_r(m^{-2})$ and
$$
      r-|q-1|\sim \frac{2\pi^2 r(r-1)}{3(r+1)m^2}.                \tag{P2}
$$
The conjugates give the lower-angle counterpart.

In fact the roots at the scale
$$
                \lambda=\exp(2\pi i/m+\xi/m^2)                  \tag{P3}
$$
have a discrete limiting description on every bounded set of $\xi$. All limiting real parts are bounded below by a strictly positive constant depending on $r$. This analyzes one passage near the parabolic fixed point. The proof uses the incoming and outgoing coordinates of parabolic dynamics (for background see [Astorg et al., Appendix A](https://annals.math.princeton.edu/wp-content/uploads/annals-v184-n1-p02-p.pdf#page=46)). We derive the transition directly, including its imaginary constant, and check all inverse choices of the target.

## The two real normalizations

Put
$$
 s=\lambda/r,\qquad A=(r+1)/2,\qquad h=r/A,\qquad c=(r-1)/(3(r+1)).
$$
Use $x_k=1+s-sR_k$ from [the orbit calculation](koebe.md) and $w_j=1-x_{j+1}$, so that
$$
 w_0=-s,\qquad w_{j+1}=\lambda P(w_j),\qquad
 P(w)=\frac{(1-w)^{-r}-1}{r},\qquad w_m=1-s
$$
where the last equality is the target. In $y=-1/(Aw)$ this becomes
$$
 y_0=h/\lambda,\qquad y_{j+1}=\lambda^{-1} F(y_j),\qquad
 F(y)=-1/(A P(-1/(Ay)))=y+1+c/y+O(y^{-2}).                       \tag{P4}
$$
Indeed $P(w)=w+A w^2+(r+1)(r+2)w^3/6+O(w^4)$.

At $\lambda=1$, the forward orbit from $h$ in (P4) satisfies
$$
                 F^{\circ j}(h)=j+c\log j+C_++o(1).
$$
For real $v>0$ we have $0<-P(-v)<v$, hence $F(y)>y$ for $y>0$ and the orbit tends to infinity. The expansion first gives growth asymptotic to $j$, then $j+O(\log j)$. Subtracting $j+c\log j$ gives successive differences $O((1+\log j)/j^2)$ and proves convergence to the real constant $C_+$.

For a backward orbit from the target at $\lambda=1$ write
$$
 v_0=1-1/r,\qquad v_{j+1}=1-\zeta_j(1+rv_j)^{-1/r},
 \qquad \zeta_j^r=1,\qquad Y_j=-1/(Av_j).
$$
Here and below the fractional power uses the principal branch. Every $v_j$ is in $|v-1|<1$. Consider an arbitrary word $\zeta=(\zeta_0,\zeta_1,\ldots)$ eventually equal to one. Then
$$
                  Y_j=-j+c\log j+C_\zeta+o(1).                  \tag{P5}
$$
Indeed once the branch choices are principal, $-Y_j$ is in the right half-plane and is iterated by the function $G$ of [the backward estimate](inverse.md). As proved there, its real part grows by at least $1-h/2>0$ per step. Thus $Y_j\to\infty$ in modulus. The inverse expansion
$Y_{j+1}=Y_j-1-c/Y_j+O(Y_j^{-2})$ gives (P5) by the same summability argument. For the all-principal word the constant is real. For every word the estimate (I1) gives
$$
                     |\Im C_\zeta|<\pi c
$$
with a uniform strict gap for fixed $r$, by the same corner bound there.

## A uniform transition formula

For each compact disk $|\xi|\le K$, the forward iterates (P4) under (P3) satisfy
$$
 \lim_{L\to\infty}\limsup_{m\to\infty}
 \sup_{|\xi|\le K}
 \left| y_{m-L}+L-c\log L-C_+-\frac{\xi}{2\pi i}-i\pi c\right|=0 .
                                                                    \tag{P6}
$$
Both $m$ and $L$ are integers. The iterates up through $m-L$ are finite and holomorphic on this parameter disk for sufficiently large $L$, then sufficiently large $m$.

To prove this, put
$$
 V_j=\lambda^{-j}\sum_{l=0}^{j-1}\lambda^l,\qquad
 E_j=\lambda^j(y_j-V_j),\qquad d_j=\min(j,m-j).
$$
In the range $L\le j\le m-L$,
$$
 V_j= m\frac{1-e^{-2\pi i j/m}}{2\pi i}+O_K(1),\qquad
 |V_j|\asymp d_j,\qquad
 \frac{\lambda^j}{V_j}=\frac1m\Phi(j/m)+O_K(d_j^{-2}),
 \quad \Phi(t)=\frac{2\pi i e^{4\pi i t}}{e^{2\pi i t}-1}.
$$
These follow from the finite geometric sum and $\lambda^j=e^{2\pi i j/m}+O_K(1/m)$. Let $B(t)=\Phi(t)-1/t+1/(1-t)$, smooth across both endpoints. Uniformly for $L\le j\le m-L$,
$$
 \frac1m\sum_{l=L}^{j-1}\Phi(l/m)
 =\log\frac{j(m-j)}{L(m-L)}+\int_{L/m}^{j/m} B(t)\,dt+O(1/L) .  \tag{P7}
$$
This uses the integral comparison for the two harmonic sums and a Riemann sum for $B$. We have
$$
                       \int_0^1B(t)\,dt=i\pi .
$$
Indeed on $[\epsilon,1-\epsilon]$ the subtracted terms integrate to zero. With $z=e^{2\pi i t}$ the remaining differential is $z\,dz/(z-1)=dz+d\log(z-1)$. The endpoint difference of $z$ tends to zero and the continuous argument of $z-1$ increases by $\pi(1-2\epsilon)$.

For fixed $L$ the first $L$ iterates approach the real forward orbit, uniformly on the disk, so
$$
 E_L=c\log L+C_++o_L(1)+o_{m\to\infty}(1)
$$
where the last limit is taken first. Whenever $|y_l-V_l|\le |V_l|/2$ in the middle range, (P4) gives
$$
 E_{l+1}-E_l=\frac{c}{m}\Phi(l/m)
                 +O_K\big((1+|E_l|)/d_l^2\big).
$$
In particular $|E_j|\le C_K(1+\log d_j)$ throughout the range. For detail, assume that bound before a proposed first failure. It ensures the required half-size inequality by increasing $L$ after choosing $C_K$, since $|\lambda|^{\pm l}$ is bounded. The total error up to that index is at most $O_K((1+C_K)(1+\log L)/L)$. By (P7) the leading sum is bounded by $c\log(d_j/L)+O(1)$ in modulus, since $d_j/2\le j(m-j)/(m-L)\le2d_j$ and $d_j\ge L$. Choose $C_K$ sufficiently large and then $L$ large, excluding the failure. This induction also keeps all evaluations of $F$ in this range in a neighborhood of infinity with no finite poles, proving the holomorphy assertion.

For $j=m-L$ the logarithm in (P7) vanishes. Thus $E_{m-L}$ equals $c\log L+C_++i\pi c$ up to an error tending uniformly to zero in the indicated order of limits. Finally $\lambda^{m-L}\to1$ and $V_{m-L}\to -L+\xi/(2\pi i)$ for fixed $L$. This proves (P6).

## Limiting roots and their multiplicities

The limiting values in the coordinate (P3) are precisely
$$
             \xi_\zeta=2\pi^2 c+2\pi i(C_\zeta-C_+)              \tag{P8}
$$
over the eventually principal words. They are distinct and locally finite. Each has a sufficiently small fixed neighborhood containing exactly one root for all sufficiently large $m$, counted with multiplicity, and those roots tend to the indicated value. A compact set disjoint from these values eventually has no roots.

First consider a bounded sequence of $\xi$ giving roots and pass to a subsequence with $\xi\to\xi_*$. By compactness on the sphere take a further subsequence on which $w_{m-j}$ converges for each fixed $j$. The limits form a backward orbit $v_j$ of the target because the rational maps converge on the sphere to $P$. They all lie in $|v-1|<1$ by the explicit inverse formula, so $y_{m-j}\to Y_j$. By (P6),
$$
                 Y_j=-j+c\log j+C_++\xi_* /(2\pi i)+i\pi c+o(1)
                  \qquad(j\to\infty).
$$
Hence $v_j\to0$ and the inverse branches are eventually principal. Comparing with (P5) forces (P8).

Distinct words have distinct constants. Once they differ the two backward sequences cannot coincide at a common later step, by deterministic forward iteration. Once both are principal, their $Y$-differences are multiplied at step $j$ by $1+O(j^{-2})$, by the inverse expansion and its derivative on the segment between the two values in (P5). Thus the limiting difference is nonzero. For local finiteness let $J$ be the index of the first $v_J$ just after the last nonprincipal choice. Then $-Y_J$ belongs to a fixed compact subset of the right half-plane by the corner estimate in [inverse.md](inverse.md) and the angular separation of $1-v_J$ from the positive axis, which also bounds $1/|v_J|$. The convergence to the constant in (P5) for a principal tail started in that compact set is uniform, by the linear real-part growth and the summable error used there. Reindexing this tail gives $C_\zeta=J+O_r(1)$. Only finitely many words have bounded $J$.

Conversely, fix a word and a small closed disk around $\xi_\zeta$ containing no other value in (P8). For large fixed $L$ take its first $L$ inverse choices analytically from the moving target $1-s$, replacing $1+rv$ in the inverse formula by $1+rv/\lambda$. This is possible uniformly on the disk for sufficiently large $m$, by continuity at $\lambda=1$. The resulting $y$ value converges uniformly to $Y_L$. By (P5) and (P6) the forward $y_{m-L}$ minus this backward value differs from
$$
                    (\xi-\xi_\zeta)/(2\pi i)
$$
by arbitrarily little on the disk, taking first $L$ sufficiently large and then $m$ sufficiently large. By Rouché there is exactly one match, simple. The inverse branches are regular, so composing the last $L$ forward steps preserves multiplicity. At a hit the terminal denominator is nonzero by the absence of simultaneous zeros of the two terminal counts. The factor $q$ is nonzero here, and (P3) is locally invertible. This gives a simple chromatic root. If other roots occurred in the disk along a subsequence, the compactness argument would give the same limiting word by uniqueness. For the fixed $L$ they would then use the very same $L$ regular inverse branches, contrary to uniqueness of the match. The compactness argument also excludes any compact set disjoint from (P8).

## Consequences

The real parts in (P8) are $2\pi(\pi c-\Im C_\zeta)$, uniformly positive by (I1). The all-principal choice gives $\Re\xi_\zeta=2\pi^2 c$, proving (P2) since $|q-1|=r\exp(-\Re\xi/m^2)$.

Suppose there were roots satisfying (P1) and $|q-1|\ge r$ along a sequence of growing heights. After conjugation take nonnegative arguments. The exterior bound (K1) and (P1) give $\lambda\to1$. By [the rational-angle bound (R1)](rational.md) with $p=1$, the difference $\arg\lambda-2\pi/m$ is bounded below by $-O_r(m^{-2})$ and $-\log|\lambda|=O_r(m^{-2})$. The upper bound in (P1) therefore puts $\xi$ in a compact set with $\Re\xi\le0$, contradicting (P8).
