#include <stdio.h>

typedef struct {
    int num;
    char lastName[30];
    char firstName[30];
    float grade;
} Student;
Student s[10];
int i;

int main() {
    for (i = 0; i < 10; i++) {
        s[i].num = i + 1;
        printf("Student %d:\n", s[i].num);
        printf("Last name: ");
        scanf("%s", s[i].lastName);
        printf("First name: ");
        scanf("%s", s[i].firstName);
        printf("Grade: ");
        scanf("%f", &s[i].grade);
    }
    printf("\nStudents with grade >= 10:\n");
    for (i = 0; i < 10; i++) {
        if (s[i].grade >= 10) {
            printf("%d - %s %s - %.2f\n", s[i].num, s[i].lastName, s[i].firstName, s[i].grade);
        }
    }
    return 0;
}