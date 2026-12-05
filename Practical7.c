#include <stdio.h>
 
int main() {
    int a = 12, b = 5, c;
 
    printf("--- Arithmetic ---\n");
    printf("a+b=%d  a-b=%d  a*b=%d  a/b=%d  a%%b=%d\n", a+b, a-b, a*b, a/b, a%b);
 
    printf("--- Relational ---\n");
    printf("a==b:%d  a!=b:%d  a>b:%d  a<b:%d  a>=b:%d  a<=b:%d\n",
           a==b, a!=b, a>b, a<b, a>=b, a<=b);
 
    printf("--- Logical ---\n");
    printf("(a>5 && b>5)=%d  (a>5 || b>5)=%d  !(a>5)=%d\n",
           (a>5 && b>5), (a>5 || b>5), !(a>5));
 
    printf("--- Assignment ---\n");
    c = a;   printf("c = a   -> %d\n", c);
    c += b;  printf("c += b  -> %d\n", c);
    c -= 2;  printf("c -= 2  -> %d\n", c);
    c *= 2;  printf("c *= 2  -> %d\n", c);
 
    printf("--- Increment / Decrement ---\n");
    printf("a++ = %d, then a = %d\n", a++, a);
    printf("++a = %d\n", ++a);
    printf("b-- = %d, then b = %d\n", b--, b);
    printf("--b = %d\n", --b);
 
    a = 12; b = 5;
    printf("--- Bitwise ---\n");
    printf("a&b=%d  a|b=%d  a^b=%d  ~a=%d  a<<1=%d  a>>1=%d\n",
           a&b, a|b, a^b, ~a, a<<1, a>>1);
    return 0;
}
