#include <stdio.h>

int indexArr(int arr[], int size, int value) {
    int findIndex = -1;
    int left = 0, right = size - 1, mid;

    while (left <= right) {
        mid = (left + right) / 2;

        if (arr[mid] == value) {
            findIndex = mid;
            break;
        } else if (arr[mid] > value) {
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }

    return findIndex;
}

int main() {
    int arr[100];
    int n, val, i;

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu (mang da duoc sap xep tang dan):\n");
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("Nhap gia tri can tim: ");
    scanf("%d", &val);

    int index = indexArr(arr, n, val);

    if (index != -1)
        printf("Tim thay %d tai vi tri %d\n", val, index);
    else
        printf("Khong tim thay %d trong mang\n", val);

    return 0;
}

