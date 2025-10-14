#include <stdio.h>

// 6-bit'e dönüþtürme fonksiyonu (yalnýzca 0-63 arasý deðerleri tutar)
unsigned char to6bit(int value) {
    return (unsigned char)(value & 0x3F); // 0x3F = 63 (6 bit)
}

// 6-bit'ten geri dönüþtürme fonksiyonu
int from6bit(unsigned char value) {
    return (int)(value & 0x3F);
}

int main() {
    char c1, c2;

    printf("Birinci rakami girin (0-9): ");
    c1 = getchar();
    getchar(); // Enter karakterini okumamak icin

    printf("Ikinci rakami girin (0-9): ");
    c2 = getchar();

    // Harfleri sayýya çevir
    int a = c1 - '0';
    int b = c2 - '0';

    // Geçerli rakam mý kontrol et
    if (a < 0 || a > 9 || b < 0 || b > 9) {
        printf("Hata: Girdiler 0-9 araliginda olmalidir.\n");
        return 1;
    }

    // 6-bit'e dönüþtür
    unsigned char a6 = to6bit(a);
    unsigned char b6 = to6bit(b);

    // Toplama
    unsigned char sum6 = to6bit(a6 + b6);
    int result = from6bit(sum6);

    // Tek haneli mi kontrol et
    if (result > 9) {
        printf("Hata: Sonuc 9'dan büyük! Tek haneli olmalidir.\n");
    } else {
        printf("Toplam = %d\n", result);
    }

    return 0;
}

