#include <stdio.h>
 
struct Distance {
    int feet;
    float inch;
};
 
int main() {
    struct Distance d1, d2, sum;
 
    printf("Enter feet and inch of first distance: ");
    scanf("%d %f", &d1.feet, &d1.inch);
    printf("Enter feet and inch of second distance: ");
    scanf("%d %f", &d2.feet, &d2.inch);
 
    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;
 
    while (sum.inch >= 12) {
        sum.inch -= 12;
        sum.feet++;
    }
 
    printf("Sum of distances = %d feet %.1f inches\n", sum.feet, sum.inch);
    return 0;
}
