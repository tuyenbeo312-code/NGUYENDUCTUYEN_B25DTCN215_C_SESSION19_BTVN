#include <stdio.h>

int compareArrays(int *a, int *b, int n) {
	int i;
    for (i = 0; i < n; i++) {
        if (*(a + i) != *(b + i)) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int number1[50], number2[50];
    int n, i;

    printf("Nhap so phan tu cua hai mang (toi da 50): ");
    scanf("%d", &n);
    
    printf("\nNhap cac phan tu cho mang thu nhat:\n");
    for (i = 0; i < n; i++) {
        printf("number1[%d] = ", i);
        scanf("%d", &number1[i]);
    }

    printf("\nNhap cac phan tu cho mang thu hai:\n");
    for (i = 0; i < n; i++) {
        printf("number2[%d] = ", i);
        scanf("%d", &number2[i]);
    }

    int result = compareArrays(number1, number2, n);

    if (result) {
        printf("1\n");
    } else {
        printf("0\n");
    }

    return 0;
}