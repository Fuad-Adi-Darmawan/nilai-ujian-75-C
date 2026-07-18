#include <stdio.h>
#include <stdlib.h>

int main()
{
    int nilai;
    printf("imputkan nilai ujiab kamu: ");
    scanf("%d", &nilai);

    if(nilai >= 75){
        printf("Selamat, kamu lulus ujian\n");
        printf("Pertahankan!!\n");
    }
}
