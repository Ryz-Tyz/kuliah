#include <stdio.h>
#include <string.h>
#define maks 99

int main()
{
    char kata1[maks], kata2[maks], kata3[maks], sensor[maks], bintang[maks] = {"****"};

    printf("Masukkan kata 1 : ");
    fgets(kata1, sizeof(kata1), stdin);
    printf("Masukkan kata 2 : ");
    fgets(kata2, sizeof(kata2), stdin);
    printf("Masukkan kata 3 : ");
    fgets(kata3, sizeof(kata3), stdin);
    printf("Masukkan kata sensor : ");
    fgets(sensor, sizeof(sensor), stdin);

    if (strcasecmp(kata1, sensor) == 0)
        strcpy(kata1, bintang);
    else if (strcasecmp(kata2, sensor) == 0)
        strcpy(kata2, bintang);
    else if (strcasecmp(kata3, sensor) == 0)
        strcpy(kata3, bintang);

    kata1[strcspn(kata1, "\n")] = '\0';
    kata2[strcspn(kata2, "\n")] = '\0';
    kata3[strcspn(kata3, "\n")] = '\0';
    sensor[strcspn(sensor, "\n")] = '\0';

    
    printf("Kalimat akhir : %s %s %s\n", kata1, kata2, kata3);
    printf("Panjang kalimat : %d\n", strlen(kata1) + strlen(kata2) + strlen(kata3));
    if (strcspn(kata1, "!") < strlen(kata1))
        printf("Tanda seru (!)   : Ditemukan dalam kalimat");
    else if (strcspn(kata2, "!") < strlen(kata2))
        printf("Tanda seru (!)   : Ditemukan dalam kalimat");
    else if (strcspn(kata3, "!") < strlen(kata3))
        printf("Tanda seru (!)   : Ditemukan dalam kalimat");
}