#include <stdio.h>
#include <stdlib.h>
#include <complex.h>

// A complex number is a number in the form of `a + bi`
// where `a` is the real part and `b` is the imaginary part.
// `i` is the imaginary unit, which satisfies the equation `i^2 = -1`.
// can also be regarded as an ordered pair of real numbers `(a, b)`.

// Modulus of a complex number `z = a + bi` is defined as `|z| = sqrt(a^2 + b^2)`
// Equality of two complex numbers `z1 = a + bi` and `z2 = c + di` holds if and 
// only if `a = c` and `b = d`.
// Addition of two complex numbers `z1 = a + bi` and `z2 = c + di` is defined as
// `z1 + z2 = (a + c) + (b + d)i`.
// Multiplication of two complex numbers `z1 = a + bi` and `z2 = c + di` is defined as
// `z1 * z2 = (ac - bd) + (ad + bc)i`.
// Division of two complex numbers `z1 = a + bi` and `z2 = c + di`
// (where `z2 != 0`) is defined as ```
//   z1 / z2 = [(ac + bd) / (c^2 + d^2)] + [(bc - ad) / (c^2 + d^2)]i
// ```
// The conjugate of a complex number `z = a + bi` is defined as `conj(z) = a - bi`.
// The polar form of a complex number `z = a + bi` is defined as
// `z = r(cos θ + i sin θ)`, where `r = |z|` is the modulus and `θ = arg(z)` is the argument (angle).
// The exponential form of a complex number is given by Euler's formula:
// `z = re^(iθ) = r(cos θ + i sin θ)`.
// The complex plane is a two-dimensional plane where the horizontal axis represents the real part
// and the vertical axis represents the imaginary part of complex numbers.
// Complex numbers have applications in various fields such as engineering, physics, and applied mathematics,
// particularly in signal processing, control systems, and quantum mechanics.
// They provide a powerful way to analyze and solve problems involving oscillations, waves, and other phenomena.
//
int main() {
  #ifdef __STDC_NO_COMPLEX__
    printf("Complex numbers are not supported in this environment.\n");
    return 1;
  #endif

  printf("Complex numbers are supported in this environment.\n");
  double complex cx = 1.0 + 3.0*I;
  double complex cy = 1.0 - 4.0*I;

  printf("Working with complex numbers:\n");
  printf("cx = %.2f + %.2fi\n", creal(cx), cimag(cx));
  printf("cy = %.2f + %.2fi\n", creal(cy), cimag(cy));
  printf("Addition: cx + cy = %.2f + %.2fi\n", creal(cx + cy), cimag(cx + cy));
  printf("Multiplication: cx * cy = %.2f + %.2fi\n",
          creal(cx * cy), cimag(cx * cy));
  printf("Modulus of cx: |cx| = %.2f\n", cabs(cx));
  printf(
    "Conjugate of cy: conj(cy) = %.2f + %.2fi\n",
    creal(conj(cy)),
    cimag(conj(cy))
  );

  return 0;
}
