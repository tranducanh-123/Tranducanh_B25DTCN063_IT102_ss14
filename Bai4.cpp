#include <stdio.h>

void printf(int arr[], int n){
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++){
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    printf("\nHien thi cac phan tu trong mang: ");
    for(int i = 0; i < n; i++){
        printf("%d  ", arr[i]);
    }
}

int main (){
    int arr[100];
    int n;

    printf(arr, n);

    return 0;
}