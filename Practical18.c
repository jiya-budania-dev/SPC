// (a) First 10 Fibonacci numbers


#include <stdio.h>
 
int main() {
    int a = 0, b = 1, next, i;
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}


// (b) Sum of even numbers till N


#include <stdio.h>
 
int main() {
    int n, i, sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of even numbers till %d = %d\n", n, sum);
    return 0;
}


// (c) break, continue and goto


#include <stdio.h>
 
int main() {
    int i;
 
    printf("break: ");
    for (i = 1; i <= 10; i++) {
        if (i == 6) break;          // stop at 6
        printf("%d ", i);
    }
 
    printf("\ncontinue: ");
    for (i = 1; i <= 10; i++) {
        if (i % 2 == 0) continue;   // skip even numbers
        printf("%d ", i);
    }
 
    printf("\ngoto: ");
    i = 1;
    loop:
    if (i <= 5) {
        printf("%d ", i);
        i++;
        goto loop;
    }
    printf("\n");
    return 0;
}
