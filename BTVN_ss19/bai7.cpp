#include <stdio.h>


void inputArray(int *arr, int *length) {
    printf("Nhap so phan tu: ");
    scanf("%d", length);

    printf("Nhap tung phan tu:\n");
    for (int i = 0; i < *length; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", arr + i);
    }
}

void printArray(int *arr, int length) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < length; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}


int sumArray(int *arr, int length) {
    int sum = 0;
    for (int i = 0; i < length; i++) {
        sum += *(arr + i);
    }
    return sum;
}


int findMax(int *arr, int length) {
    int max = *arr;
    for (int i = 1; i < length; i++) {
        if (*(arr + i) > max) {
            max = *(arr + i);
        }
    }
    return max;
}

int main() {
    int arr[100];
    int length = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. Hien thi cac phan tu trong mang\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu trong mang\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                inputArray(arr, &length);
                break;

            case 2:
                if (length == 0) printf("Mang rong!\n");
                else printArray(arr, length);
                break;

            case 3:
                printf("Do dai mang: %d\n", length);
                break;

            case 4:
                printf("Tong cac phan tu: %d\n", sumArray(arr, length));
                break;

            case 5:
                if (length == 0) printf("Mang rong!\n");
                else printf("Phan tu lon nhat: %d\n", findMax(arr, length));
                break;

            case 6:
                printf("Thoat chuong trinh!\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 6);

    return 0;
}
