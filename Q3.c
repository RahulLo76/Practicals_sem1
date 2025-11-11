#include <stdio.h>

int main()
{
    int n;//n = 10
    printf("Enter a number (to find all primes up to it): ");
    scanf("%d", &n);

    printf("Prime numbers from 1 to %d are:\n", n);

    // Loop through all numbers from 2 to n
    for (int num = 2; num <= n; num++)
    {
        int IsPrime = 1;  // assume num is prime

        // Check if num is divisible by any number from 2 to sqrt(num)
        for (int i = 2; i * i <= num; i++)
        {
            if (num % i == 0)
            {
                IsPrime = 0; // not prime
                break;
            }
        }

        // If IsPrime is still 1, print the number
        if (IsPrime == 1)
        {
            printf("%d ", num);
        }
    }

    return 0;
}
