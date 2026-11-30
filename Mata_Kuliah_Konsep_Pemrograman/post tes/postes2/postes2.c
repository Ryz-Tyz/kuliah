#include <stdio.h>

float rata_siswa(int data[][3], int baris)
{
    int total = 0;

    for (int i = 0; i < 3; i++)
    {
        total += data[baris][i];
    }

    return total / 3;
}

float rata_mtk(int data[][3])
{
    int total = 0;

    for (int i = 0; i < 4; i++)
    {
        total += data[i][0];
    }

    return total / 4;
}

float rata_pemro(int data[][3])
{
    int total = 0;

    for (int i = 0; i < 4; i++)
    {
        total += data[i][1];
    }

    return total / 4;
}

float rata_logika(int data[][3])
{
    int total = 0;

    for (int i = 0; i < 4; i++)
    {
        total += data[i][2];
    }

    return total / 4;
}

int main()
{
    int data[4][3] = {
        {85, 75, 75},
        {90, 60, 80},
        {95, 80, 85},
        {60, 75, 90}
    };

    for (int i = 0; i < 4; i++)
    {
        printf("Rata-rata SISWA %d: %.2f\n", i + 1, rata_siswa(data, i));
    }

    printf("Rata-rata mtk: %.2f\n", rata_mtk(data));
    printf("Rata-rata pemro: %.2f\n", rata_pemro(data));
    printf("Rata-rata logika: %.2f\n", rata_logika(data));

    return 0;
}