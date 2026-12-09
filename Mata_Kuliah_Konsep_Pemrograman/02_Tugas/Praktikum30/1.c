#include <stdio.h>

struct nilai
{
    char nama[20];
    int tugas, uts, uas;
};

void input(struct nilai data[], int i)
{
    printf("\nMahasiswa ke-%d\n", i + 1);
    printf("Masukkan nama mahasiswa : ");
    scanf("%s", data[i].nama);
    printf("Masukkan nilai tugas : ");
    scanf("%d", &data[i].tugas);
    printf("Masukkan nilai uts : ");
    scanf("%d", &data[i].uts);
    printf("Masukkan nilai uas : ");
    scanf("%d", &data[i].uas);
}

int hitung_nilai(struct nilai data[], int i)
{
    int total;
    total = (data[i].tugas * 0.2) + (data[i].uts * 0.4) + (data[i].uas * 0.4);
    
    return total;
}

int main()
{
    struct nilai data[20];
    int nilai,jumlah;
    char grade;
    printf("Masukkan jumlah mahasiswa : ");
    scanf("%d", &jumlah);
    for (int i = 0; i < jumlah; i++)
    {
        input(data, i);
        nilai = hitung_nilai(data, i);
        if (nilai >= 80) grade = 'A';
        else if (nilai >= 70) grade = 'B';
        else if (nilai >= 60) grade = 'C';
        else if (nilai >= 50) grade = 'D';
        else grade = 'E';
    }
    for (int i = 0; i < jumlah; i++)
    {
        printf("Nilai mahasiswa %s : %d\t%d\t%d\t%d\t%c\n", data[i].nama, data[i].tugas, data[i].uts, data[i].uas, hitung_nilai(data, i), grade);
    }
}