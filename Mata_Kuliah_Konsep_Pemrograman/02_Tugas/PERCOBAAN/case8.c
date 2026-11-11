#include <stdio.h>
int main()
{
    int n;
    do
    {
        printf("Masukkan bilangan : ");
        scanf("%d", &n);
    } while (n < 5);

    for (int i = n / 2 + 1; i > 0; i--)
    {
        for (int k = 1; k <= n - i; k++)
        {
            printf("  ");
        }

        for (int j = 1; j <= 2 * i - 1; j++)
        {
            if ((i * j) % 3 == 0)
            {
                printf(" #");
            }
            else
            {
                printf(" %d", ((i + j) % 10));
            }
        }
        printf("\n");
    }
    for (int i = 2; i <= n / 2 + 1; i++)
    {
        for (int k = 1; k <= n - i; k++)
        {
            printf("  ");
        }
        for (int j = 1; j <= 2 * i - 1; j++)
        {
            if ((i * j) % 3 == 0)
            {
                printf(" #");
            }
            else
            {
                printf(" %d", ((i + j) % 10));
            }
        }

        printf("\n");
    }
}