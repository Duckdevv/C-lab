#include <stdio.h>

int nums[10],average = 0;

int main(){
    printf("please enter the 10 numbers : ");
    for (int i = 0; i < 10; i++)
    {
        scanf("%d",&nums[i]);
    }
    for (int i = 0; i < 10; i++)
    {
        average = average + nums[i] ;
    }
    average = average / 10 ;
    printf("average is equal to : %d",average);

    return 0 ;
}