#include <stdio.h>
#include <math.h>

// Hàm ki?m tra s? nguyên t?
int laSoNguyenTo(int n) {
    if (n < 2)
        return 0; // Không ph?i s? nguyên t?
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0;
    }
    return 1; // Là s? nguyên t?
}

int main() {
    int n, i;
    int arr[100];
    int tong = 0;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    // Nhap cac phan tu cua mang
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // Tinh tong cac so nguyen to
    for (i = 0; i < n; i++) {
        if (laSoNguyenTo(arr[i])) {
            tong += arr[i];
        }
    }

    printf("\nTong cac so nguyen to trong mang la: %d\n", tong);

    return 0;
}

