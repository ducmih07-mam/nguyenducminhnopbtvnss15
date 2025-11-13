#include<stdio.h>

void appearLast(int arr[], int n){
	int minCount = n , value = 0;
	for (int i = 0; i < n ; i++){
		int count = 0;
		for (int j = 0; j < n;j++){
			if (arr[i] == arr[j]){
				count++;
			}
		}
		if (count < minCount){
			minCount = count;
			value = arr[i];
			
		}
	}
	printf("Phan tu xuat hien it nhat trong mang la : %d ",value);
	printf("So lan xuat hien: %d",minCount);
	
}
int main (){
	int arr []= {11, 2 , 4, 6 ,6};
	int n = sizeof(arr)/ sizeof(arr[0]);
	appearLast(arr,n);
	return 0;
}
