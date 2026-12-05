#include <stdio.h>
#include <math.h>
 
int main() {
    int num, temp, digit, n = 0, sum = 0;
 
    printf("Enter a number: ");
    scanf("%d", &num);
 
    // count digits
    for (temp = num; temp != 0; temp /= 10)
        n++;
 
    // sum of digits raised to power n
    for (temp = num; temp != 0; temp /= 10) {
        digit = temp % 10;
        sum += (int)round(pow(digit, n));
    }
 
    if (sum == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);
    return 0;
}
