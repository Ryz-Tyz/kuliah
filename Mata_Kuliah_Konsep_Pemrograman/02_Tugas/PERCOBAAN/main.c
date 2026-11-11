#include <stdio.h>
#include <stdlib.h>

int main()
{
    int nilai1,nilai2,nilai3,nilai4,nilai5;
    float avarage;
    printf("==========APLIKASI INPUT NILAI RAPORT==========\n");

    printf("Masukkan Nilai Mata Pelajaran IPA : ");
    scanf("%d",&nilai1);
    fflush(stdin);
    printf("Masukkan Nilai Mata Pelajaran IPS : ");
    fflush(stdin);
    scanf("%d",&nilai2);
    fflush(stdin);
    printf("Masukkan Nilai Mata Pelajaran MTK : ");
    scanf("%d",&nilai3);
    fflush(stdin);
    printf("Masukkan Nilai Mata Pelajaran PKN : ");
    scanf("%d",&nilai4);
    fflush(stdin);
    printf("Masukkan Nilai Mata Pelajaran PJOK : ");
    scanf("%d",&nilai5);
    avarage = (nilai1 + nilai2 + nilai3 + nilai4 + nilai5 ) / 5 ;
    printf("Nilai Rata-Rata : %f", avarage);
    return 0;
}
