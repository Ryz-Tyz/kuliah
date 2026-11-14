#include <stdio.h>
#include <string.h>

int main(){
    char depan[25],belakang[25],kode[25],cek[25];
    printf("Nama depan :");
    fgets(depan,sizeof(depan),stdin);
    printf("Nama belakang :");
    fgets(belakang,sizeof(belakang),stdin);
    printf("Kode unik :");
    fgets(kode,sizeof(kode),stdin);
    printf("Konfirmasi :");
    fgets(cek,sizeof(cek),stdin);
    depan[strcspn(depan, "\n")] = '\0';
    if (strcmp(kode,cek) != 0)
    {
        printf("Kode tidak valid!!");
        return 0;
    }
    if (strcasecmp(depan,"admin") != 0)
    {
        printf("user tidak valid!!");
        return 0;
    }
    strcat(depan,belakang);
    printf("Status\t: kode valid\n");
    printf("Nama lengkap\t:[ADMIN]%s",depan);
    
}
