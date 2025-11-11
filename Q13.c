#include <stdio.h>
// fibonacci series :- 0,1,1,2,3,5,8,13,21,34.........n

int fibo(int n);

int fibo(int n)
{
    if (n == 1 || n == 2)
    {
        return n - 1;
    }
    else
    {
        return fibo(n - 1) + fibo(n - 2);
    }
}

int main()
{
    int num, result;
    printf("Enter The Fibonacci Number\n");
    scanf("%d", &num);

    printf("The Fibonacci Number of %d is %d", num, fibo(num));
    return 0;
}