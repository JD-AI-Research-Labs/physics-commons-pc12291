# A certificate for whole ranges of branching factors

We use the recurrence in the [overview](README.md). Write $b=1/r$, $\lambda=-r/(q-1)$ and put $x_k=\lambda(R_k-1)$. Then
$$
 x_1=-\lambda,\qquad
 x_{k+1}=\lambda(G_b(x_k)-1),\qquad G_b(x)=(1-bx)^{-1/b}.
$$
For each integer $r\ge2$ we verify that both
$$
                     1-bx_k,\qquad 1-b(x_k+\lambda)                 \tag{1}
$$
avoid $(-\infty,0]$ on $|\lambda|=1$ through height 128, and through 512, 336, 208 and 144 respectively when $r=2,3,4,5$. The [program](cover.cpp) checks these inequalities by covering arcs with certified bounds. In the case $r\ge64$ it covers the continuum $0\le b\le1/64$ in the same calculation, using the branch analytic at zero and $G_0(x)=\exp(x)$.

**Why the circle suffices.** For the integer branching factors, $x_1$ is entire. If $x_k$ is holomorphic on a neighborhood of the closed unit disk, both functions in (1) have winding number zero along the unit circle by the slit condition. Therefore neither has a zero in the closed disk, by the argument principle. The first conclusion makes $x_{k+1}$ holomorphic there, since the exponent $-r$ is integral. The second excludes the target $R_k=r/\lambda$. This proves the claimed finite-height exclusion, without any information about the orbit in the interior. Only the boundary check has to handle nonintegral $1/b$ for the continuous interpolation.

## 1. Enclosure on an arc

The two signs together cover the upper semicircle by the arcs
$$
 \lambda=\frac{\pm(1-t^2)+2it}{1+t^2},\qquad 0\le t\le1.
$$
Conjugation supplies the rest. On a closed interval with midpoint $t_0$ and half-width $a$, use the computed center $c$ at $t_0$ and $l=\lambda-c$. The speed is at most 2, so $|l|\le L$ with $L$ computed as $2a+10^{-14}$. Write $b=B+u$, $|u|\le U$. Use the exact $B=1/r$, $U=0$ at the individual branching factors from 2 through 63. For the remaining range use a dyadic interval of midpoint $B$ and half-width $U$. The code uses the names **dc**, **b**, **db** for $L,B,U$ respectively.

Propagate a bound
$$
       x_k=x+d l+e u+\xi,\qquad |\xi|\le h,
       \qquad |x_k-x|\le R,\quad R\ge |d|L+|e|U+h .
$$
Start with $x=-c$, $d=-1$, $e=h=0$. Both centers in (1) are checked with a common error allowance at least
$$
       (B+U)(R+L)+U(|x|+2)
$$
in addition to arithmetic rounding. For a disk of radius $a_0$ and center $w$, the test $\max(\Re w,|\Im w|)>a_0$ suffices for avoiding the slit.

To see the update, first ignore rounding. Set
$$
 V=(1-Bx)^{-1},\quad g=G_B(x),\quad T=\partial_B\log G_B(x)
$$
where terms involving $T$ are dropped for $U=0$. With $\Delta=x_k-x$, bound
$$
 G_b(x_k)=g(1+V\Delta+Tu+\eta),\qquad |\eta|\le H .
$$
If $M\ge |V|R+|T|U$ then the new center and slopes can be taken as
$$
        c(g-1),\qquad g-1+cgVd,\qquad cg(Ve+T).
$$
The new residual needs only
$$
             |g|\left(|V|h+H+LM\right) .                           \tag{2}
$$
Indeed the terms $V\xi+\eta$ are multiplied by $\lambda$ of modulus one. The extra product with $l$ on the affine part is bounded by $LM$. Tracking the slopes avoids repeated losses from independent parameter intervals.

**Single integer case.** For $2\le r\le63$ use $M\ge |V|R$. The ratio of the two values of $G_B$ is $(1-V\Delta/r)^{-r}$. From term one onward the successive absolute term ratios are at most $3M/4$. The quadratic coefficient is at most $3/4$ before the factor $(V\Delta)^2$. Thus take
$$
                    H=\frac{3 M^2/4}{1-3M/4}.
$$

**Continuous case.** Put $Y\ge |x|+R$ with $(B+U)Y\le3/16$, and $v_0=(1-(B+U)Y)^{-1}$. On this range the series
$$
 S(b,z)=\log G_b(z)=\sum_{j\ge0}b^j z^{j+1}/(j+1)
$$
is absolutely convergent. At $(B,x)$ its two first derivatives in $z,b$ are $V,T$. Bound $|S_{zz}|,|S_{zb}|,|S_{bb}|$ along the segment by $(B+U)v_0^2,Yv_0^2,2Y^3v_0^3/3$. The last bound follows by coefficient comparison using $1/(j+3)\le1/3$. Taylor's formula gives a remainder bounded by
$$
     s=v_0^2\left((B+U)R^2/2+YRU+Y^3 v_0 U^2/3\right).
$$
Use $M\ge |V|R+|T|U+s$. The exponential series then allows
$$
                   H=s+\frac{M^2/2}{1-M/3}.
$$
The program requires $M<1/2$ in both cases.

## 2. Cover and stopping rule

For each of the two signs start with the whole $t$ interval and, in the continuous case, the whole $b$ interval. Split a box in half if the estimates fail or any size guard fails. In two dimensions the program chooses a direction using the sizes of the affine terms. The choice cannot change the validity of an accepted box. Both children are checked, including their common boundary. The dyadic splits have depth at most 48, so the centers, widths and endpoints used for bisection are exact. Exhausting that depth without a cover exits with an error. Success requires reaching the designated height in every accepted box. See [the output](output.txt).

## 3. Arithmetic audit

Use IEEE 754 binary64, each operation including square root rounded to nearest, with gradual underflow and without reassociation or contraction. Only the four arithmetic operations, comparisons, sign changes and square root are needed. There are no calls to transcendental functions. Here are bounds on the allowances in [the program](cover.cpp). They need only hold on a path that passes the guards. The discarded trials make no claim.

For a real operation on the stored operands bound the rounding error by $u_0$ times the magnitude of the exact result plus $10^{-300}$, with $u_0=2^{-53}$. In the following error counts one may use $10^{-250}$ as an additive allowance for a single complex operation. A complex product has error at most $6u_0$ times the product of the moduli, since in each component the sum of absolute products is at most that product of moduli. A sum has error at most $2u_0$ times the sum of moduli. For complex modulus via square root the relative error is below $6u_0$ except for tiny inputs. If a square underflows, its effect on the modulus is bounded in absolute value by $10^{-150}$. Thus for uses of **up** one may always allow $10^{-148}$ additional absolute error, absorbed by the guards and the additions in **R**, **M** and **G**. All subdivision data are dyadic. In the individual checks only the stored reciprocal of $r$ in **b** requires rounding, of relative size at most $u_0$.

**Parameters and guards.** The center $c$ differs from the exact parametrization at the midpoint by less than $2\cdot10^{-15}$ from the displayed formula with denominator at least one, so the rounding of $L$ is harmless. The relative enlargement $10^{-12}$ and additive $10^{-90}$ in **R** cover the computation of $|d|L+|e|U+h$. For the slit tests, $|x|<1001$, $|c|<2$, $B+U\le1/2$, $R<1$, $L<2$ on the tested boxes. Even $100u_0$ times 2000 is less than $3\cdot10^{-11}$. This covers the errors of both centers and both sides of the comparison, including the products with rounded $1/r$ and the scalar error expression. The addition of $10^{-9}$ therefore suffices. Negative real parts do not cause cancellation problems since the bound is absolute.

**Center evaluations.** For $q_0=1-Bx$ the computed complex denominator has absolute error below $10u_0(1+|q_0|)$ using $B|x|\le1+|q_0|$. Its computed modulus must exceed $1/32$. The relative error of the reciprocal, including its evaluation by conjugation and a real squared modulus, is then below $10^{-12}$. Hence **v** is an upper bound on $|V|$. Raising that reciprocal to an integer power through 63 by repeated squaring has relative error below $7\cdot10^{-11}$ with respect to the desired $g$. Indeed the multiplication tree unfolded with repetitions has $r$ leaves and $r-1$ products. Magnitudes in that calculation stay between $2^{-600}$ and $2^{330}$, from $1/32$ and the upper bound $502$ on the denominator.

For the continuous calculation, $|x|\le12$ and $B|x|\le3/16$. The exact expression for **series** before the final power approximates
$$
 G_B(x)^{1/32}=\sum_{j\ge0}\frac{x^j}{j!}
                       \prod_{i=0}^{j-1}(1/32+iB)
$$
using the analytic branch equal to one at zero. The absolute terms are bounded by $(j+1)(3/16)^j$ by taking $B=1/64$ in the majorant. Truncation after degree 32 costs less than $10^{-21}$. The absolute sum is less than 1.52. Also the desired root has modulus at least $e^{-12/(32(1-3/16))}>0.62$. For **slope** use
$$
              T=x^2\sum_{j\ge0}\frac{j+1}{j+2}(Bx)^j .
$$
The absolute sum is below 178 and the discarded tail costs less than $10^{-20}$. For either Horner evaluation each term passes through at most 33 levels of multiplication and addition. Each level costs less than $30u_0$ in relative majorant, including the stored coefficient or the product $Bx$. Explicitly, bound a new error by the old one times the modulus of the multiplier plus $30u_0$ times the new absolute majorant including propagated errors. Iterating, with the final multiplication by $x^2$ if present, costs at most $((1+30u_0)^{36}-1)$ times the stated absolute sum, plus $10^{-100}$ for tiny terms. Thus the absolute error of **slope** is below $10^{-9}$ and the relative error after the power 32 in **series** is below $10^{-10}$. In both modes **G** is an upper bound on $|g|$.

**Remainder and propagation.** The formulas for $s,M,H$ and (2) use nonnegative terms apart from the subtractions in denominators. These denominators exceed $1/2$, with the subtracted terms below $1/2$. Thus the rounding of $Y$, of the denominators and of the nonnegative sums and products in each formula costs less than $10^{-12}$ relatively plus $10^{-100}$ absolutely. For example even counting repeated factors as separate operations gives fewer than 200 rounding errors on a term, with any denominator error multiplied by at most two at inversion and by at most three in the cube. Use the exact upper inputs **R**, **v** and **G** after their indicated enlargements. The factor $1+10^{-11}$ and addition $10^{-60}$ in **M** make it an upper bound. In computing $H$ and (2), the $1+10^{-9}$ enlargement of the product with **G** covers the remaining relative errors.

Finally, errors in the new center and slopes are charged to the new $h$. In weighted norm (center error plus $L$ and $U$ times the two slope errors), the relative error $10^{-10}$ in $g$ costs at most
$$
            10^{-10}G ( |c|+L+|c|M)<4\cdot10^{-10}G .
$$
The $V,T$ errors cost less than $3\cdot10^{-11}G$ since $|V|(|d|L+|e|U)\le M$, $U\le1/128$ and $|c|\le1+10^{-14}$. Computing the three updates themselves costs below $10^{-11}(1+G)$ by the complex product and sum bounds (fewer than 20 operations with weighted absolute terms bounded by $5(1+G)$). All updated slopes before the next guard are finite, since $L>10^{-15}$, any positive $U$ is at least $2^{-55}$, and the incoming weighted slopes sum to at most one. These error contributions and absolute allowances fit within the $10^{-9}(1+G)$ addition. Thus each passing update preserves the stated enclosure.
