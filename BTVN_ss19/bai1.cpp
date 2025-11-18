#include<stdio.h>
int findMax(int *arr, int n){
	int i;
	int max = 0;
	for( i = 0; i < n; i++){
		if(*arr + i  > max){
			max = *arr + i ;
		}
	}
	return max;
}
int main(){
	int n;
	printf("Nhap vao so luong phan tu: ");
	scanf("%d",&n);
	int numbers[n];
	
	for(int i = 0; i < n; i++){
		printf("numbers[%d]= ",i);
		scanf("%d",&numbers[i]);
	}
	int maxValue = findMax(numbers, n);
	printf("Phan tu lon nhat cua mang la: %d\n", maxValue);
	
	
	
	return 0;
}