#include <stdio.h>
#include <time.h>

struct tanggal
{
    int hari, bulan, tahun;
} today = {1, 1, 2026}, yesterday;

int main()
{
    if (today.hari == 1)
    {
        if (today.bulan == 3)
        {
            if (today.tahun % 4 == 0)
            {
                yesterday.hari = 29;
                yesterday.bulan = today.bulan-1;
                yesterday.tahun = today.tahun;
            }
            else
            {
                yesterday.hari = 28;
                yesterday.bulan = today.bulan-1;
                yesterday.tahun = today.tahun;
            }
        }
        else if (today.bulan % 2 != 0 || today.bulan == 8 && today.bulan != 1)
        {
            yesterday.hari = 31;
            yesterday.bulan = today.bulan-1;
            yesterday.tahun = today.tahun;
        }
        else if (today.bulan == 1)
        {
            yesterday.hari = 31;
            yesterday.bulan = 12;
            yesterday.tahun = today.tahun-1;
        }
        else
        {
            yesterday.hari = 30;
            yesterday.bulan = today.bulan-1;
        }
    }
    else
    {
        yesterday.hari = today.hari-1;
    }

    printf("Today\n");
    printf("hari : %d\n", yesterday.hari);
    printf("bulan : %d\n", yesterday.bulan);
    printf("tahun : %d\n", yesterday.tahun);
}