#include<stdio.h>
int sumArr(int arr[],int n){
	int sum = 0 ;
	int i;
	for (i = 0; i < n ; i++){
		sum += arr[i];
	}
	return sum;
	
}

int main (){
	
	int arr[100];
	int i, n;
	printf ("Nhap vao do dai cua mang: ");
	scanf("%d",&n);
	
	printf("So phan tu co trong mang la: \n");
	for (i = 0; i < n; i++){
	
	printf("Nhap arr[%d] = ",i);
	scanf("%d",&arr[i]);
	}	
	printf("Tong tat ca cac phan tu co trong so nguyen la: %d",sumArr(arr,n));
	return 0;	
}
