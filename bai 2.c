#include <stdio.h>

int sumNumber(int n) {
    int sum = 0;
    if (n < 0) {
	n = -n; 
	}
    while (n > 0) {
        sum += n % 10; 
        n /= 10;        
    }
    return sum;
}

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    int total = sumNumber(n);
    printf("Tong cac chu so cua %d la: %d\n", n, total);

    return 0;
}

