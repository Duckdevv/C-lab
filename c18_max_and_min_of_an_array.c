#include <stdio.h>
int nums[10],max = 0,min = 0;
int main(){
    printf("please enter the 10 numbers : ");
    for (int i = 0; i < 10; i++)
    {
        scanf("%d",&nums[i]);
    }
    for (int i = 0; i < 10; i++)
    {
        if (max <= nums[i])
        {
            max = nums[i] ;
        }
    }
    min = max ;
    for (int i = 10 ; i > 0; i--)
    {
        if (min >= nums[i])
        {
            min = nums[i] ;
        }
    }
    printf("the maximum is : %d",max);
    printf("the minimum is : %d",min);
    return 0 ;
}