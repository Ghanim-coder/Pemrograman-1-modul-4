#include <stdio.h>

int main() {
    int pilihan;
    double n1, n2, hasil;

    do {
        printf("Pilih program\n");
        printf("1. Penjumlahan\n");
        printf("2. Pengurangan\n");
        printf("3. Perkalian\n");
        printf("4. Pembagian\n");
        printf("5. Exit\n");
        printf("Masukkan Pilihan : ");
        scanf("%d", &pilihan);

        if (pilihan == 5) {
            printf("Terimakasih, telah menggunakan kalkulator Ghanim\n");
            break; 
        } else if (pilihan < 1 || pilihan > 5) {
            printf("Input anda salah, silahkan coba lagi\n\n");
            continue; 
        }

        printf("Masukkan nilai pertama: ");
        scanf("%lf", &n1);
        printf("Masukkan nilai kedua: ");
        scanf("%lf", &n2);

        switch (pilihan) {
            case 1:
                hasil = n1 + n2;
                printf("Hasil Penjumlahan antara %.2f dengan %.2f adalah %.2f\n\n", n1, n2, hasil);
                break;
            case 2:
                hasil = n1 - n2;
                printf("Hasil Pengurangan antara %.2f dengan %.2f adalah %.2f\n\n", n1, n2, hasil);
                break;
            case 3:
                hasil = n1 * n2;
                printf("Hasil Perkalian antara %.2f dengan %.2f adalah %.2f\n\n", n1, n2, hasil);
                break;
            case 4:
                hasil = n1 / n2;
                printf("Hasil Pembagian antara %.2f dengan %.2f adalah %.2f\n\n", n1, n2, hasil);
                break;
        }
    } while (pilihan != 5);

    return 0;
}