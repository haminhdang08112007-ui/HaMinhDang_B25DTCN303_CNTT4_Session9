#include <stdio.h>

int main() {
    int n, i;
    int arr[100]; // Khai bao mang toi da 100 phan tu
    int sum = 0;  // Bien tong
    float avg;    // Bien trung binh

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    // Nhap cac phan tu cua mang
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
        sum += arr[i]; // Cong don tong
    }

    // Tinh gia tri trung binh
    avg = (float)sum / n;

    // In ket qua
    printf("\nGia tri trung binh cua cac phan tu la: %.2f\n", avg);

    return 0;
}

