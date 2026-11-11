#include <stdio.h>

int main()
{
    int tanggal, jenis, plat, denda = 0, kecepatan,  pelanggar=0;
    printf("Tanggal hari ini : ");
    scanf("%d", &tanggal);

    while (1)
    {

        printf("Jenis kendaraan :");
        scanf(" %d", &jenis);
        if (jenis == 0)
            break;
        printf("Plat nomor kendaraan :");
        scanf(" %d", &plat);
        if (jenis == 2 && tanggal % 2 != 0 && plat % 2 == 0){
            denda += 150000;
            pelanggar ++;
        }
            else if (jenis == 2 && tanggal % 2 == 0 && plat % 2 != 0)
            denda += 150000;
            pelanggar ++;
            do
            {
                printf("Kecepatan kendaraan (km/jam) :");
                scanf(" %d", &kecepatan);
            } while (kecepatan < 0);
            
            if (jenis == 1 && kecepatan > 20)
            {
                denda += 100000;
                pelanggar ++;
            }
            else if (jenis == 2 && kecepatan > 20)
            {
                denda += 200000;
                pelanggar ++;
        }
    }
    printf("total denda : %d\n",denda);
    printf("jumlah pelanggar : %d",pelanggar);

}