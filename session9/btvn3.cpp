#include <stdio.h>

int main() {
    int n; // So phan tu cua mang
    int i; // Bien dem

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n]; // Khai bao mang co n phan tu

    // Nhap tung phan tu cua mang
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // In ra cac phan tu cua mang
    printf("\nCac phan tu trong mang la:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
}

