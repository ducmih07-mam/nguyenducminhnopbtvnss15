#include <stdio.h>

int deleteNumber(int arr[], int length, int index) {
    for (int i = index; i < length - 1; i++) {
        arr[i] = arr[i + 1];
    }
    return length - 1;
}

int removeNumber(int arr[], int length) {
    int size = length;
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {
                size = deleteNumber(arr, size, j);
                j--; 
            }
        }
    }
    return size;
}

int main() {
    int arr[] = {3, 3, 3, 4, 5, 6, 7};
    int length = sizeof(arr) / sizeof(arr[0]);
    length = removeNumber(arr, length);

    printf("Mang sau khi xoa cac phan tu trung lap la: ");
    for (int i = 0; i < length; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

