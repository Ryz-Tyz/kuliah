#include <stdio.h>

int main()
{
    int a = 12, b = 2, c = 3, d = 4, hasil;
    hasil = a % b;
    printf(" hasil dari %d %% %d adalah : %d\n",a,b, hasil);
    hasil = a - c;
    printf(" hasil dari %d - %d adalah : %d\n",a,c, hasil);
    hasil = a + b;
    printf(" hasil dari %d + %d adalah : %d\n",a,b, hasil);
    hasil = a / d;
    printf(" hasil dari %d / %d adalah : %d\n",a,d, hasil);
    hasil = a / d * d + a % d;
    printf(" hasil dari %d / %d * %d + %d %% %d adalah : %d\n",a,d,d,a,d, hasil);
    hasil = a % d / d * a - c;
    printf(" hasil dari %d %% %d / %d * %d - %d adalah : %d\n",a,d,d,a,c, hasil);

    return 0;
}