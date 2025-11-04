#include <stdio.h>

int main() {
    int arr[] = {1, 5, 2, 3, 23, 5, 1, 2}; // Khai bao va gan gia tri cho mang
    int n = sizeof(arr) / sizeof(arr[0]);  // So phan tu trong mang
    int i, j;
    int freq[100] = {0}; // Mang dem so lan xuat hien (toi da 100 phan tu)

    // Dem so lan xuat hien cua tung phan tu
    for (i = 0; i < n; i++) {
        int count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        freq[i] = count;
    }

    // Tim so lan xuat hien lon nhat
    int maxCount = freq[0];
    for (i = 1; i < n; i++) {
        if (freq[i] > maxCount)
            maxCount = freq[i];
    }

    // In cac phan tu co tan suat xuat hien lon nhat, tranh in trung lap
    printf("Cac phan tu xuat hien nhieu nhat (%d lan): ", maxCount);
    for (i = 0; i < n; i++) {
        // Kiem tra neu phan tu nay xuat hien lan dau tien trong danh sach
        int first = 1;
        for (j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                first = 0;
                break;
            }
        }
        // In phan tu neu no co tan suat cao nhat va chua duoc in
        if (first && freq[i] == maxCount)
            printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

