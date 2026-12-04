/*
 * Lect 17-18: Evaluate equations:
 * (i)   V = u + at
 * (ii)  S = ut + 1/2 * a * t^2
 * (iii) T = 2*a + sqrt(b) + 9*c
 * (iv)  H = sqrt(b^2 + p^2)
 */
#include <stdio.h>
#include <math.h>

int main() {
    double u, a, t, b, c, p;
    double V, S, T, H;

    printf("Enter initial velocity (u), acceleration (a), and time (t): ");
    scanf("%lf %lf %lf", &u, &a, &t);

    V = u + a * t;
    S = (u * t) + (0.5 * a * t * t);

    printf("Enter values for b, c, and p: ");
    scanf("%lf %lf %lf", &b, &c, &p);

    T = (2 * a) + sqrt(b) + (9 * c);
    H = sqrt((b * b) + (p * p));

    printf("\n--- Results ---\n");
    printf("(i)   V = %.2lf\n", V);
    printf("(ii)  S = %.2lf\n", S);
    printf("(iii) T = %.2lf\n", T);
    printf("(iv)  H = %.2lf\n", H);

    return 0;
}
