#include <stdio.h>
#define MAKS 5

int main()
{
    int A[MAKS][MAKS] = {{1, 1, 1, 1, 1},
                         {1, 1, 1, 1, 1},
                         {1, 1, 1, 1, 1},
                         {1, 1, 1, 1, 1},
                         {1, 1, 1, 1, 1}},
        B[MAKS][MAKS] = {{2, 2, 2, 2, 2},
                         {2, 2, 2, 2, 2},
                         {2, 2, 2, 2, 2},
                         {2, 2, 2, 2, 2},
                         {2, 2, 2, 2, 2}},
        C[MAKS][MAKS], ordo;

    while (1)
    {
        printf("Masukkan ordo matriks : ");
        scanf("%d", &ordo);
        if (ordo>0 && ordo<=MAKS)
        {
            break;
        }
        
    }
    

    for (int i = 0; i < ordo; i++)
    {
        for (int j = 0; j < ordo; j++)
        {
            C[i][j]=A[i][j]+B[i][j];
        }
    }
    printf("\n");
    for (int i = 0; i < ordo; i++)
    {
        for (int j = 0; j < ordo; j++)
        {
            printf("%d ", A[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    for (int i = 0; i < ordo; i++)
    {
        for (int j = 0; j < ordo; j++)
        {
            printf("%d ", B[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    for (int i = 0; i < ordo; i++)
    {
        for (int j = 0; j < ordo; j++)
        {
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }
}