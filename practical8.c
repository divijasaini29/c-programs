#include <stdio.h>
#include <math.h>

int main(void) {
    double u, a, t, b, c, p;

    printf("Enter u, a and t for V = u + at: ");
    scanf("%lf %lf %lf", &u, &a, &t);
    printf("V = %.2f\\n", u + a*t);

    printf("Enter u, t and a for S = ut + 1/2 at^2: ");
    scanf("%lf %lf %lf", &u, &t, &a);
    printf("S = %.2f\\n", u*t + 0.5*a*t*t);

    printf("Enter a, b and c for T = 2a + b + sqrt(c): ");
    scanf("%lf %lf %lf", &a, &b, &c);
    if (c < 0) printf("sqrt(c) is not real for negative c.\\n");
    else printf("T = %.2f\\n", 2*a + b + sqrt(c));

    printf("Enter b and p for H = sqrt(b^2 + p^2): ");
    scanf("%lf %lf", &b, &p);
    printf("H = %.2f\\n", sqrt(b*b + p*p));
    return 0;
}