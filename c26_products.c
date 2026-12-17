#include <stdio.h>

typedef struct {
    int num;
    char name[50];
    float price;
} Product;
int i;
Product p[10];

int main() {
    for (i = 0; i < 10; i++) {
        printf("Product %d:\n", i + 1);
        printf("Number: ");
        scanf("%d", &p[i].num);
        printf("Name: ");
        scanf("%s", p[i].name);
        printf("Price: ");
        scanf("%f", &p[i].price);
    }
    for (i = 0; i < 10; i++) {
        if (p[i].num < 30) {
            p[i].price += 5;
        }
    }
    printf("Updated products:\n");
    for (i = 0; i < 10; i++) {
        printf("%d - %s - %.2f\n", p[i].num, p[i].name, p[i].price);
    }
    return 0;
}