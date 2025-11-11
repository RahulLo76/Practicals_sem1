#include <stdio.h>
 
int main()
{
    float a = 9.0 , b = 7.0 , Add , Sub , Multi , Div;

    float* ptr1;
    float* ptr2;
    
    ptr1 = &a;
    ptr2 = &b;

    Add = *ptr1 + *ptr2;
    Sub = *ptr1 - *ptr2;
    Multi = *ptr1 * *ptr2;

    if(*ptr2 != 0)
    {
        Div = *ptr1 / *ptr2;
    }
    else{
        Div = 1;
    }

    printf("Results Using Pointers:\n Addition = %f\n Subtraction = %f\n Multiplication = %f\n",Add,Sub,Multi);
    
    if(*ptr2 != 0)
    {
        printf("Division = %f",Div);
    }
    else{
        
        printf("Your Denominator is Zero so It Can't Divide");
    }

    return 0;
}