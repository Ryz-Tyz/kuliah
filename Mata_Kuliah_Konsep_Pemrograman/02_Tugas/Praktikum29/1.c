#include <stdio.h>

struct tanggal
{
    int bulan, hari, tahun;
};

struct siswa
{
    char nama[20];
    struct tanggal lahir;
    
};



int main(){
    struct siswa data[20];

    int i=0,jml;
    char lagi;

    do
    {
        printf("Nama : ");
        scanf("%s",&data[i].nama);
        printf("Lahir : ");
        scanf("%d-%d-%d",&data[i].lahir.bulan,&data[i].lahir.hari,&data[i].lahir.tahun);
        i++;
        getchar();
        printf("\nApakah ingin memasukkan data lagi? :");
        scanf(" %c",&lagi);
        getchar();


    } while (lagi == 'Y' || lagi == 'y');

    jml=i;
    
    printf("\nData mahasiswa\n");
    for (int i = 0; i < jml; i++)
    {
        printf("%dNama : %s",i+1,data[i].nama);
        printf("\nLahir : %d-%d-%d\n\n",data[i].lahir.bulan,data[i].lahir.hari,data[i].lahir.tahun);

    }
    
}