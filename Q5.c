#include <stdio.h>

int main ()
{
    int arr[50];
    int sum = 0 , Roll_No = 1;
    float average;
    
    for(int i = 0 ; i < 50 ; i++)
    {
        
        printf("Enter Marks for Roll No. %d\n ",Roll_No);
        scanf("%d",&arr[i]);
        sum += arr[i];
        Roll_No++;
    }

    average = sum / 50.0;
    printf("The Average of All Numbers is %f ",average);
}