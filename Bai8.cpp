#include <stdio.h>
#include <stdbool.h> 

bool KiemTraSoHoanHao(int n) {
    if (n <= 0){
        return false;
    }

    int tong = 0;
    for (int i = 1; i < n; i++) {
        if (n % i == 0){
            tong += i;
        }
    }

    return tong == n; 
}

int main() {
    int a, b;
    printf("Nhap hai so nguyen: ");
    scanf("%d %d", &a, &b);

    if (KiemTraSoHoanHao(a)){
        printf("%d la so hoan hao\n", a); 
    }
    else{
        printf("%d khong phai so hoan hao\n", a);
    }
    if (KiemTraSoHoanHao(b)){
        printf("%d la so hoan hao\n", b);
    }
    else {
        printf("%d khong phai so hoan hao\n", b);
    }

    return 0;
}
