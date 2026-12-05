// (a)  *  /  * *  /  * * *  ...


#include <stdio.h>
 
int main() {
    int i, j, rows = 6;
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    return 0;
}


// (b) Right-aligned triangle


#include <stdio.h>
 
int main() {
    int i, j, k, rows = 6;
    for (i = 1; i <= rows; i++) {
        for (k = 1; k <= rows - i; k++)
            printf("  ");
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    return 0;
}
