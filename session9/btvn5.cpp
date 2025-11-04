#include <stdio.h>

int main() {
    int n, i;
    int arr[100];      // M?ng ch?a t?i ða 100 ph?n t?
    int countEven = 0; // Ð?m s? ch?n
    int countOdd = 0;  // Ð?m s? l?

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    // Nh?p các ph?n t? c?a m?ng
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // In các s? ch?n
    printf("\nCac so chan trong mang la: ");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            countEven++;
        }
    }

    // In các s? l?
    printf("\nCac so le trong mang la: ");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) {
            printf("%d ", arr[i]);
            countOdd++;
        }
    }

    // In t?ng s? ch?n và s? l?
    printf("\n\nTong so chan = %d", countEven);
    printf("\nTong so le = %d\n", countOdd);

    return 0;
}

