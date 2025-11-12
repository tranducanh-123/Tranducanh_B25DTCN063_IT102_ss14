#include <stdio.h>

int Factorial(int n) {
    int giaithua = 1;
    for (int i = 1; i <= n; i++) {
        giaithua *= i;
    }
    return giaithua;
}

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    if (n < 0){
        printf("Khong co giai thua cho so am!\n");
    }
    else{
        printf("Giai thua cua %d la: %d\n", n, Factorial(n));
    }

    return 0;
}
