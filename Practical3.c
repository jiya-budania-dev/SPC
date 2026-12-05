#include <stdio.h>
 
#define PI 3.14159
#define MAX_MARKS 100
#define SQUARE(x) ((x)*(x))
 
int main() {
    float r = 5.0;
    float area = PI * r * r;
 
    // Printing macro values
    printf("Value of PI: %f\n", PI);
    printf("Maximum Marks: %d\n", MAX_MARKS);
    printf("Square of 6: %d\n", SQUARE(6));
    printf("Area of Circle: %.2f\n", area);
 
    // Comments are ignored by the compiler.
    return 0;
}
