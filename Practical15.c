// (i) Vowel or Consonant


#include <stdio.h>
#include <ctype.h>
 
int main() {
    char ch;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    ch = tolower(ch);
 
    switch (ch) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("Vowel\n");
            break;
        default:
            if (ch >= 'a' && ch <= 'z')
                printf("Consonant\n");
            else
                printf("Not an alphabet\n");
    }
    return 0;
}




// (ii) Positive, Negative or Zero


#include <stdio.h>
 
int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
 
    switch ((num > 0) - (num < 0)) {
        case 1:  printf("Positive\n"); break;
        case -1: printf("Negative\n"); break;
        case 0:  printf("Zero\n"); break;
    }
    return 0;
}
