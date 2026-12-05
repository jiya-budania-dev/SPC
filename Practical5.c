#include <stdio.h>
 
#define COLLEGE "Chitkara University"
 
int globalCount = 10;          // global variable
 
int main() {
    int age = 19;               // int
    float height = 5.3;         // float
    char grade = 'A';           // char
    const double PI = 3.14159;  // constant
    int student_id = 101;       // snake_case naming
 
    printf("College   : %s\n", COLLEGE);
    printf("Age       : %d\n", age);
    printf("Height    : %.1f\n", height);
    printf("Grade     : %c\n", grade);
    printf("PI        : %.5f\n", PI);
    printf("Student ID: %d\n", student_id);
    printf("Global    : %d\n", globalCount);
 
    {
        int age = 25;           // local variable inside block
        printf("Inner age : %d\n", age);
    }
    printf("Outer age : %d\n", age);
    return 0;
}
