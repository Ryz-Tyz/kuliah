#include <stdio.h>

int main (){
    int gaji,thr,pajak,transport,asuransi, tunjangan_anak,tunjangan_pasutri;
    int status,anak,harikerja,tahunkerja;
    printf("Total pendapatan karyawan\n");
    printf("Masukkan Gaji : ");
    scanf("%d",&gaji);
    printf("0 untuk belum\n1 untuk sudah\nApakah sudah menikah : ");
    scanf("%d",&status);
    printf("Sudah punya berapa anak ? :");
    scanf("%d",&anak);
    printf("Sudah berapa tahun anda bekerja(masukkan angka saja) : ");
    scanf("%d",&tahunkerja);
    printf("Berapa hari anda bekerja dalam sebulan(masukkan angka saja) : ");
    scanf("%d",&harikerja);

    tunjangan_pasutri = (gaji * 0.1) * status;
    tunjangan_anak = (gaji * 0.05) * anak;
    thr = 5000 * tahunkerja;
    transport = 3000 * harikerja;
    pajak = -0.15 * (gaji + tunjangan_anak + tunjangan_pasutri);
    asuransi = -2000;
    gaji = gaji + tunjangan_anak + tunjangan_pasutri + thr + pajak + transport + asuransi;
    
    printf("tunjangan pasutri : Rp%d\n",tunjangan_pasutri);
    printf("tunjangan anak : Rp%d\n",tunjangan_anak);
    printf("THR : Rp%d\n",thr);
    printf("Pajak : Rp%d\n",pajak);
    printf("Tunjangan transport : Rp%d\n",transport);
    printf("Asuransi : Rp%d\n",asuransi);
    printf("Jadi gaji bersih = Rp%d",gaji);

}