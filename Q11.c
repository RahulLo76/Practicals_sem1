#include <stdio.h>
int main()
{
    int num , temp , n , sum , rem, choice;
    printf("Menu\n 1. Armstrong Numbers upto N\n 2. Display Prime Numbers Between 1 to N\n 3.  Reverse of an integer\n");
    printf("Enter Choice:\n");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1:
    printf("Enter N:");
    scanf("%d",&n);
    for(int i = 0 ; i <= n ; i++)
    {
    num = i;
    temp = num;
    sum = 0 ;

    while(num > 0)
    {
        rem = num%10;
        sum = sum+(rem*rem*rem);
        num = num/10;

    }
    if(temp == sum)
    {
        printf("Armstrong Number is %d\n",i);
    }
    }
    }
}