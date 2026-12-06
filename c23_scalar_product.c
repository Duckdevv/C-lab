#include <stdio.h>

int A[10],B[10],C[10],x = 0; 

int main(){
    printf("\n please enter A : ");
    for (int i = 0; i < 10; i++)
    {
        scanf("%d",&A[i]);
    }
    printf("\n please enter B : ");
    for (int i = 0; i < 10; i++)
    {
        scanf("%d",&B[i]);
    }
    for (int  i = 0; i < 10; i++)
    {
        C[i] = A[i]+B[i];
        x += A[i]*B[i];
    }
    printf("\n c is : ");
    for (int i = 0; i < 10; i++) {
        printf("%d ", C[i]);
    }
    printf("\n scolar product is : %d",x);
    
    return 0 ;
}