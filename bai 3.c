#include<stdio.h>

int reverseNumber(int n){
	
	int reverse = 0;
	while (n > 0){
		reverse = reverse * 10 + n % 10;
		n /= 10;
	}
	return reverse;
}
int main (){
	int n;
	printf("Nhap vao so nguyen de dao nguoc: ");
	scanf("%d",&n);
	
	printf("So dao nguoc la: %d",reverseNumber(n));
	return 0;
}
