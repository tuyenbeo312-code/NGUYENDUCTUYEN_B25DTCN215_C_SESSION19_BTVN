#include<stdio.h>
int countValue(int *arr, int n, int value){
	int count = 0;
	for(int i = 0; i < n; i++){
		if(*(arr + i) == value){
			count++;
		}
	}
	return count;
}
int main(){
	int arr[] = {1,2,7,3,4,5,6,7,8};
	int value;
	int n = 9;
	printf("Nhap vao gia tri cann tim: ");
	scanf("%d",&value);
	int result = countValue(arr,n,value);
	printf("So lan %d xuat hien la: %d\n",value,result);
	return 0;
}