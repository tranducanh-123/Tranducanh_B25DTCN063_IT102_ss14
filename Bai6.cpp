#include <stdio.h>

void max(int arr[], int n){
    int max = arr[0];

    for(int i = 0; i < n; i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }
    printf("\nSo lon nhat trong mang la: %d", max);
}

void printf(int arr[], int n){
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
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    printf(arr, n);
    max(arr, n);

    return 0;
}