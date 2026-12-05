#include <stdio.h>
 
long long factorial(int n);
int isPrime(int n);
void swap(int *a, int *b);
 
int main() {
    int n, x, y;
 
    printf("Enter a number for factorial: ");
    scanf("%d", &n);
    printf("Factorial of %d = %lld\n", n, factorial(n));
 
    printf("Enter a number to check prime: ");
    scanf("%d", &n);
    if (isPrime(n))
        printf("%d is prime\n", n);
    else
        printf("%d is not prime\n", n);
 
    printf("Enter two numbers to swap: ");
    scanf("%d %d", &x, &y);
    printf("Before swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swap : x = %d, y = %d\n", x, y);
    return 0;
}
 
long long factorial(int n) {
    long long f = 1;
    for (int i = 2; i <= n; i++)
        f *= i;
    return f;
}
 
int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}
 
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
