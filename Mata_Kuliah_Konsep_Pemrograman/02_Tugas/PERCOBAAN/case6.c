#include <stdio.h>

int main()
{
    int pemakaian, biaya1 = 0, biaya2 = 0, biaya3 = 0, beban = 20000, total,pajak=0;

    printf("Masukkan pemakaian (KWh) : ");
    scanf("%d", &pemakaian);

    for (int i = 1; i <= pemakaian; i++)
    {

        if (i <= 100)
        {
            biaya1 += 1000;
        }
        else if (i <= 300 && i >= 101)
        {
            biaya2 += 1500;
        }
        else if (i > 300)
        {
            biaya3 += 2000;
        }
    }

    total= biaya1 + biaya2 + biaya3 + beban;
    if (pemakaian > 500)
    {
        pajak = total * 0.05;
    }
    
    printf("Biaya beban : %d\n", beban);
    printf("blok 1 : %d\n", biaya1);
    printf("blok 2 : %d\n", biaya2);
    printf("blok 3 : %d\n", biaya3);
    printf("pajak : %d\n", pajak);
    printf("Total tagihan : %d \n", total + pajak);
}