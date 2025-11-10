#include <stdio.h>

int findMax(int numbers[], int n) {
    int max = numbers[0]; 
    for (int i = 1; i < n; i++) {
        if (numbers[i] > max) {
            max = numbers[i];
        }
    }
    return max; 
}

int main() {
    int n;
    int numbers[100];

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    int max = findMax(numbers, n);
    printf("So lon nhat trong mang la: %d\n", max);

    return 0;
}

