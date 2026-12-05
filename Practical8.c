#include <stdio.h>
 
int main() {
    int a, b, c, max;
 
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
 
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);
 
    // Type casting
    int x = 7, y = 2;
    float f = 3.75;
    char ch = 'A';
 
    printf("\nint / int          = %d\n", x / y);
    printf("(float)x / y       = %.2f\n", (float)x / y);
    printf("(int)f             = %d\n", (int)f);
    printf("(int)ch            = %d\n", (int)ch);
    printf("(char)(ch + 2)     = %c\n", (char)(ch + 2));
    printf("(float)ch          = %.2f\n", (float)ch);
    return 0;
}
