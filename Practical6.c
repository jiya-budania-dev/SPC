#include <stdio.h>
 
int main() {
    int a = 20, b = 6;
 
    printf("Size of char           : %zu bytes\n", sizeof(char));
    printf("Size of short int      : %zu bytes\n", sizeof(short int));
    printf("Size of int            : %zu bytes\n", sizeof(int));
    printf("Size of long int       : %zu bytes\n", sizeof(long int));
    printf("Size of long long int  : %zu bytes\n", sizeof(long long int));
    printf("Size of unsigned int   : %zu bytes\n", sizeof(unsigned int));
    printf("Size of float          : %zu bytes\n", sizeof(float));
    printf("Size of double         : %zu bytes\n", sizeof(double));
    printf("Size of long double    : %zu bytes\n", sizeof(long double));
 
    printf("\nSample arithmetic with a = %d, b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    return 0;
}
