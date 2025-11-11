#include <stdio.h>

int main()
{
    int n, sum = 1;
    printf("Enter The Number of Rows You Want\n");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%d ", sum);
            sum++;
        }
        printf("\n");
    }
    return 0;
}