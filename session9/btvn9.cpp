#include <stdio.h>

int main() {
    int arr[] = {1, 5, 2, 3, 23, 5, 1, 2}; // Khai bao va gan gia tri cho mang
    int n = sizeof(arr) / sizeof(arr[0]);  // Tinh so phan tu trong mang
    int i, j;
    int maxCount = 0;  // So lan xuat hien lon nhat
    int mostFreq;      // Phan tu xuat hien nhieu nhat

    // Duyet tung phan tu de dem so lan xuat hien
    for (i = 0; i < n; i++) {
        int count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        if (count > maxCount) {
            maxCount = count;
            mostFreq = arr[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat trong mang la: %d\n", mostFreq);
    printf("So lan xuat hien: %d\n", maxCount);

    return 0;
}

