#include <stdio.h>

typedef enum {
    SPRING = 1,
    SUMMER,
    AUTUMN,
    WINTER
} Season;
int choice;
Season fav;

int main() {
    printf("Choose your favorite season:\n");
    printf("1. Spring\n2. Summer\n3. Autumn\n4. Winter\n");
    printf("Enter number: ");
    scanf("%d", &choice);
    fav = (Season)choice;
    switch (fav) {
        case SPRING:
            printf("Spring\n");
            break;
        case SUMMER:
            printf("Summer\n");
            break;
        case AUTUMN:
            printf("Autumn\n");
            break;
        case WINTER:
            printf("Winter\n");
            break;
        default:
            printf("invalid choice\n");
    }
    return 0;
}