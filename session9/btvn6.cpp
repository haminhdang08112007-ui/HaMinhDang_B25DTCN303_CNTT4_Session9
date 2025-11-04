#include <stdio.h>

int main() {
    int n, i, x, found = 0;
    int arr[100]; // Khai bao mang toi da 100 phan tu

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    // Nhap cac phan tu cua mang
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // Nhap gia tri x can tim
    printf("\nNhap gia tri x can tim: ");
    scanf("%d", &x);

    // Kiem tra su xuat hien cua x trong mang
    printf("\nCac vi tri xuat hien cua %d trong mang la: ", x);
    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("%d ", i); // In chi so vi tri
            found = 1;
        }
    }

    // Neu khong tim thay
    if (!found) {
        printf("\nGia tri %d khong ton tai trong mang.\n", x);
    } else {
        printf("\n");
    }

    return 0;
}

