#include <stdio.h>
int main(){

    int nilai, lulus=0,tidak_lulus=0,max=0,min=0,total=0,siswa=0;
    float rata2=0;

    do
    {
        printf("Masukkan Nilai : ");
        scanf(" %d",&nilai );
        if (nilai > 100 || nilai < -1 )
        {
            printf("Nilai tidak valid !!\n");
            continue;
        } else if (nilai == -1)
        {
            continue;
        }
        
        if (nilai >= 60)
        {
            lulus++;
        } else tidak_lulus++;
        
        if (nilai > max)
        {
            max = nilai;
        } else if (nilai < min)
        {
            min = nilai;
        }
        siswa++;
        total+=nilai;
        
        

        rata2 = total / siswa;
    } while (nilai != -1);

    printf("Jumlah Mahasiswa : %d\n",siswa);
    printf("Lulus : %d\n",lulus);
    printf("Tidak Lulus : %d\n",tidak_lulus);
    printf("Nilai Tertinggi : %d\n",max);
    printf("Nilai Terendah : %d\n",min);
    printf("Rata Rata : %g\n",rata2);


    
}