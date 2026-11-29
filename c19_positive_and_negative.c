#include <stdio.h>

int arr[10];
int pos[10], neg[10];
int n_pos = 0, n_neg = 0; 

int main() {

    printf("pelase emter the numbers \n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < 10; i++) {
        if (arr[i] > 0) {
            pos[n_pos] = arr[i];
            n_pos++; 
        } 
        else if (arr[i] < 0) {
            neg[n_neg] = arr[i];
            n_neg++; 
        }
    }
    printf("\n positive nums are :");
    for (int i = 0; i < n_pos; i++) {
        printf("%d ", pos[i]);
    }
    printf("\n negative nums are ");
    for (int i = 0; i < n_neg; i++) {
        printf("%d ", neg[i]);
    }

    return 0;
}