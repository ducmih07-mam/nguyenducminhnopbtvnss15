#include <stdio.h>
int indexArr(int arr[], int size, int *number) {
    int i, j;
    int maxCount = 0;
    int value = arr[0]; 

    for (i = 0; i < size; i++) {
        int count = 0;
        for (j = 0; j < size; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        if (count > maxCount) {
            maxCount = count;
            value = arr[i];
        }
    }

    *number = maxCount; 
    return value;      
}

int main() {
    int arr[100];
    int n, i;
    int index, number;

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    index = indexArr(arr, n, &number);

    printf("\nPhan tu xuat hien nhieu nhat la: %d\n", index);
    printf("So lan xuat hien: %d\n", number);

    return 0;
}

