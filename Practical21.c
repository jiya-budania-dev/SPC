#include <stdio.h>
 
int globalVar = 100;            // global variable
 
void counter() {
    auto int a = 0;             // auto: reset every call
    static int s = 0;           // static: retains value
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}
 
int main() {
    extern int globalVar;       // extern: refers to the global variable
    register int i;             // register variable
 
    printf("extern globalVar = %d\n", globalVar);
 
    for (i = 1; i <= 3; i++)
        counter();
    return 0;
}
