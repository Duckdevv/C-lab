#include <stdio.h>

int matrix[5][5];


int main() {
    printf("pleaes enyer the 25 numbers : \n");
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    for (int i = 0; i < 5; i++) {
        matrix[i][i] = 0;
    }
    printf("\n reasult is : \n");
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            printf("%d", matrix[i][j]);
        }
        printf("\n");
    }




    
    return 0;
}