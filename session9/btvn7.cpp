#include <stdio.h>

int main() {
    int n, i, j, temp;
    int arr[100]; // Khai bao mang toi da 100 phan tu

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    // Nhap cac phan tu cua mang
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // Dao nguoc mang su dung while
    i = 0;
    j = n - 1;
    while (i < j) {
        temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }

    // In mang sau khi dao nguoc
    printf("\nMang sau khi dao nguoc: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

