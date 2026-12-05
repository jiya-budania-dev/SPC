#include <stdio.h>
 
struct Employee {
    int id;
    char name[30];
    float salary[3];     // array within structure (last 3 months)
};
 
int main() {
    struct Employee e[5];    // array of structure
    int i, j;
 
    for (i = 0; i < 5; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &e[i].id);
        printf("Name: ");
        scanf("%s", e[i].name);
        for (j = 0; j < 3; j++) {
            printf("Salary of month %d: ", j + 1);
            scanf("%f", &e[i].salary[j]);
        }
    }
 
    printf("\n%-6s %-15s %-10s %-10s %-10s %-10s\n", "ID", "Name", "Month1", "Month2", "Month3", "Total");
    for (i = 0; i < 5; i++) {
        float total = 0;
        printf("%-6d %-15s", e[i].id, e[i].name);
        for (j = 0; j < 3; j++) {
            printf(" %-10.2f", e[i].salary[j]);
            total += e[i].salary[j];
        }
        printf(" %-10.2f\n", total);
    }
    return 0;
}
