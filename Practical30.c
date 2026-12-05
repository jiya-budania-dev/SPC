#include <stdio.h>
#include <string.h>
 
void reverse(char s[]) {
    int i, j = strlen(s) - 1;
    char t;
    for (i = 0; i < j; i++, j--) {
        t = s[i];
        s[i] = s[j];
        s[j] = t;
    }
}
 
int main() {
    char s1[100], s2[100], temp[100];
    int choice;
 
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
 
    do {
        printf("\n---- MENU ----\n");
        printf("1. strlen\n2. strcpy\n3. strcat\n4. strcmp\n5. strrev\n6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
 
        switch (choice) {
            case 1:
                printf("Length of '%s' = %zu\n", s1, strlen(s1));
                break;
            case 2:
                strcpy(temp, s1);
                printf("Copied string = %s\n", temp);
                break;
            case 3:
                strcpy(temp, s1);
                strcat(temp, s2);
                printf("Concatenated string = %s\n", temp);
                break;
            case 4:
                if (strcmp(s1, s2) == 0)
                    printf("Strings are equal\n");
                else
                    printf("Strings are not equal\n");
                break;
            case 5:
                strcpy(temp, s1);
                reverse(temp);
                printf("Reversed string = %s\n", temp);
                break;
            case 6:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 6);
    return 0;
}
