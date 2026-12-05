#include <stdio.h>
 
int main() {
    int n, i, j;
    float marks[50], total = 0, avg, high, low;
 
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%f", &marks[i]);
    }
 
    high = low = marks[0];
    for (i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low)  low = marks[i];
    }
    avg = total / n;
    printf("Total = %.2f\nAverage = %.2f\nHighest = %.2f\nLowest = %.2f\n", total, avg, high, low);
 
    // 2D array - matrix addition
    int a[3][3], b[3][3], sum[3][3];
    printf("\nEnter elements of matrix A (3x3):\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);
    printf("Enter elements of matrix B (3x3):\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &b[i][j]);
 
    printf("Sum of matrices:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}
