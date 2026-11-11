#include <stdio.h>

int main() {
    int n, i, j, nilai = 1;

    printf("masukkan N: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            printf(" %2d ", nilai);
            nilai++;
        }
        printf("\n");
    }

    return 0;
}