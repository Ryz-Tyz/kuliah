#include <stdio.h>
#include <string.h>

void no2()
{
    char data[99];
    printf("Masukkan kalimat : ");
    fgets(data, sizeof(data), stdin);
    printf("Jumlah karakter dari kalimat \"%s\"adalah : %d", data, strlen(data));
}

void no3()
{
    char data[99];
    printf("Masukkan kalimat : ");
    fgets(data, sizeof(data), stdin);
    printf("Jumlah karakter dari kalimat \"%s\"adalah : %d", data, strlen(data));
    int i = strlen(data)-1, j = 0;
    strrev(data);
    // while (j < i)
    // {
    //     char tmp = data[j];
    //     data[j] = data[i];
    //     data[i] = tmp;
    //     i--;
    //     j++;
    // }
    printf("karakter setelah dibalik : %s", data);
}

void no4()
{
    char nama[99];
    char copy[99];
    printf("Masukkan kalimat yang akan dimasukkan ");
    fgets(nama, sizeof(nama), stdin);
    strcpy(copy,nama);
    printf("kalimat awal : %s\nHasil copy : %s\n", nama, copy);
}

int main()
{
    no3();
}