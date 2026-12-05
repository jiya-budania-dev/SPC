#include <stdio.h>
#include <math.h>
 
int main() {
    float u, a, t, b, c, p;
 
    printf("Enter u, a, t: ");
    scanf("%f %f %f", &u, &a, &t);
    printf("(i)  V = u + a*t             = %.2f\n", u + a * t);
    printf("(ii) S = u*t + 0.5*a*t*t     = %.2f\n", u * t + 0.5 * a * t * t);
 
    printf("Enter a, b, c: ");
    scanf("%f %f %f", &a, &b, &c);
    printf("(iii) T = 2*a + sqrt(b) + 9*c = %.2f\n", 2 * a + sqrt(b) + 9 * c);
 
    printf("Enter b and p: ");
    scanf("%f %f", &b, &p);
    printf("(iv) H = sqrt(b*b + p*p)     = %.2f\n", sqrt(b * b + p * p));
    return 0;
}
