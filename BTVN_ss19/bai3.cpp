#include<stdio.h>
void average(int *arr, int n, float *result){
	int sum = 0;
	for(int i = 0; i < n; i++){
		sum += *(arr +i);
	}
	*result = (float)sum / n;
}
int main(){
	int n;
	float avg;
	
	printf("Nhap vao so luong phan tu cua mang: ");
	scanf("%d",&n);
	int arr[100];
	printf("Nhap vao tung phan tu: \n");
	for(int i = 0; i < n; i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr[i]);
	}
	average(arr,n, &avg);
	printf("Gia tri trung binh cua mang la: %.2f\n",avg);
		
	
	return 0;
}