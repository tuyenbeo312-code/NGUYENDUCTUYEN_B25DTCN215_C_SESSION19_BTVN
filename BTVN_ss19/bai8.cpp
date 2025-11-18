#include<stdio.h>
#include<math.h>

void inputArray(int *arr, int *size){
    int i;
    printf("Moi ban nhap vao so phan tu cua mang: ");
    scanf("%d", size);
    for(i = 0; i < *size; i++){
        printf("Nhap arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    printf("Da nhap thanh cong %d phan tu!\n", *size);
}

void outputEven(int *arr, int size){
    int i;
    int found = 0;
    printf("Mang co cac phan tu la so chan: ");
    for(i = 0; i < size; i++){
        if(*(arr + i) % 2 == 0){
            printf("%d ", *(arr + i));
            found = 1;
        }
    }
    if(!found){
        printf("Khong co so chan nao!");
    }
    printf("\n");
}

int checkPrime(int num){
    if(num < 2){
        return 0;
    }
    int i;
    for(i = 2; i <= sqrt(num); i++){
        if(num % i == 0){
            return 0;
        }
    }
    return 1;
}

void outputPrime(int *arr, int size){
    int i;
    int found = 0;
    printf("Cac phan tu la so nguyen to trong mang: ");
    for(i = 0; i < size; i++){
        if(checkPrime(*(arr + i))){
            printf("%d ", *(arr + i));
            found = 1;
        }
    }
    if(!found){
        printf("Khong co so nguyen to nao!");
    }
    printf("\n");
}

void reverseArray(int *arr, int size){
    int i, temp;
    for(i = 0; i < size / 2; i++){
        temp = *(arr + i);
        *(arr + i) = *(arr + size - 1 - i);
        *(arr + size - 1 - i) = temp;
    }
    printf("Da dao nguoc mang thanh cong!\n");
}

void sortAscending(int *arr, int size){
    int i, j, temp;
    for(i = 0; i < size - 1; i++){
        for(j = i + 1; j < size; j++){
            if(*(arr + i) > *(arr + j)){
                temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
    printf("Da sap xep mang tang dan thanh cong!\n");
}

void sortDescending(int *arr, int size){
    int i, j, temp;
    for(i = 0; i < size - 1; i++){
        for(j = i + 1; j < size; j++){
            if(*(arr + i) < *(arr + j)){
                temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
    printf("Da sap xep mang giam dan thanh cong!\n");
}

void searchElement(int *arr, int size){
    int x, i, found = 0;
    printf("Nhap vao phan tu can tim: ");
    scanf("%d", &x);
    
    printf("Phan tu %d xuat hien tai vi tri: ", x);
    for(i = 0; i < size; i++){
        if(*(arr + i) == x){
            printf("%d ", i);
            found = 1;
        }
    }
    if(!found){
        printf("Khong tim thay!");
    }
    printf("\n");
}

void printArray(int *arr, int size){
    int i;
    printf("Mang hien tai: ");
    for(i = 0; i < size; i++){
        printf("%d ", *(arr + i));
    }
    printf("\n");
}
    
int main(){
    int n = 0, choice, sortChoice;
    int arr[100];
    
    do{
        printf("\n------------MENU-------------\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. In ra cac phan tu la so chan\n");
        printf("3. In ra cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Nhap vao mot phan tu va tim kiem phan tu trong mang\n");
        printf("7. In mang\n");
        printf("8. Thoat\n");
        printf("Moi ban chon lua chon tu 1 - 8: ");
        scanf("%d", &choice);
        
        if(n == 0 && choice != 1 && choice != 8){
            printf("Vui long nhap mang truoc (chon 1)!\n");
            continue;
        }
        
        switch(choice){
            case 1:
                inputArray(arr, &n);
                break;
            case 2:
                outputEven(arr, n);
                break;
            case 3:
                outputPrime(arr, n);
                break;
            case 4:
                reverseArray(arr, n);
                printArray(arr, n);
                break;
            case 5:
                printf("5.1. Tang dan\n");
                printf("5.2. Giam dan\n");
                printf("Chon: ");
                scanf("%d", &sortChoice);
                if(sortChoice == 1){
                    sortAscending(arr, n);
                } else if(sortChoice == 2){
                    sortDescending(arr, n);
                } else {
                    printf("Lua chon khong hop le!\n");
                }
                printArray(arr, n);
                break;
            case 6:
                searchElement(arr, n);
                break;
            case 7:
                printArray(arr, n);
                break;
            case 8:
                printf("Cam on ban da su dung chuong trinh!\n");
                break;
            default:
                printf("Vui long chon tu 1 - 8\n");
        }
    }while(choice != 8);
    
    return 0;
}

