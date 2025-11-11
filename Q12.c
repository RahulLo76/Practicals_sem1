#include <stdio.h>

int main()
{
    float num1, num2 ,result;
    int choice ;
    do
    {

        printf("---------> SIMPLE CALCULATOR <---------\n");
        printf("Enter 1 For Addition\n");
        printf("Enter 2 For Subtraction\n");
        printf("Enter 3 For Multiplication\n");
        printf("Enter 4 For Division\n");
        printf("Enter 5 For Average\n");
        printf("Enter 6 For Percentage\n");
        printf("Enter 7 For Exit\n");

        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter Number 1 and Number 2 For Addition:\n");
            scanf("%f %f", &num1, &num2);
            result = num1 + num2;
            printf("The Addition Of %.2f + %.2f = %.2f\n", num1, num2, result);
            break;
        case 2:
            printf("Enter Number 1 and Number 2 For Subtraction:\n");
            scanf("%f %f", &num1, &num2);
            result = num1 - num2;
            printf("The Subtraction Of %.2f - %.2f = %.2f\n", num1, num2, result);
            break;
        case 3:
            printf("Enter Number 1 and Number 2 For Multiplication:\n");
            scanf("%f %f", &num1, &num2);
            result = num1 * num2;
            printf("The Multiplication Of %.2f X %.2f = %.2f\n", num1, num2, result);
            break;
        case 4:
            printf("Enter Number 1 and Number 2 For Division:\n");
            scanf("%f %f", &num1, &num2);
            if (num2 != 0)
            {
                result = num1 / num2;
                printf("The Division Of %.2f / %.2f = %.2f\n", num1, num2, result);
            }
            else
            {
                printf("Error: Division by zero not allowed!\n");
            }
            break;
        case 5:
            printf("Enter Number 1 and Number 2 To Find Average:\n");
            scanf("%f %f", &num1, &num2);
            result = (num1 + num2) / 2.0;
            printf("The Average Of %.2f and %.2f = %.2f\n", num1, num2, result);
            break;

        case 6:
            printf("Enter Number 1 and Number 2 To Find Percentage:\n");
            scanf("%f %f", &num1, &num2);
            if (num2 != 0)
            {
                result = (num1 / num2) * 100;
                printf("The Percentage Of %.2f and %.2f = %.2f\n", num1, num2, result);
            }
            else
            {
                printf("Error: The Denominator Cannot be zero!\n");
            }
            break;

        case 7:
            printf("You Entered Number 7 To Exit The Calculator\n");
            break;

        default:
            printf("Error: Invalid Input!\n Please Choose Numbers Between 1 to 7\n");
        }
    } while (choice != 7);
}