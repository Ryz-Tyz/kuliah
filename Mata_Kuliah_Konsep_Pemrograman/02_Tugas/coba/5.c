#include <stdio.h>
#include <string.h>

float rata(int n, int **data)
{
    int rata = 0;
    for (int j = 0; j < 3; j++)
    {
        rata += data[n][j];
    }
    return rata/3;
}
int main()
{
    int n, data[10][3],max=0;
    printf("Jumlah mahasiswa : ");
    scanf("%d", &n);
    float hasil[n];
    for (int i = 0; i < n; i++)
    {
        printf("Mhs %d (bahasa,mtk,digiddaw) :", i + 1);
        scanf("%d", &data[i][0]);
        scanf("%d", &data[i][1]);
        scanf("%d", &data[i][2]);
    }
    for (int i = 0; i < n; i++)
    {
        hasil[i]= rata(i,data);
    }
    for (int i = 0; i < n; i++)
    {
        if (hasil[i]>max)
        {
            max = hasil[i];
        }
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d\t%.2f",i+1,hasil);
    }
    
}