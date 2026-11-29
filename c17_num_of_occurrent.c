#include <stdio.h>

int nums[10],occurrent = 0,num;

int main(){
    printf("please enter the 10 numbers : ");
    for (int i = 0; i < 10; i++)
    {
        scanf("%d",&nums[i]);
    }
    printf("please enter the number : ");
    scanf("%d",&num);
    for (int i = 0; i < 10; i++)
    {
        if (nums[i] == num )
        {
            occurrent++ ;
        }
        
    }
    printf("number of occurrent of %d is : %d",num,occurrent);

    return 0 ;
}