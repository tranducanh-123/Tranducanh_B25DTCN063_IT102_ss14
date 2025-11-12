#include <stdio.h>

int sum(int a, int b){

	printf("Nhap so a: ");
	scanf("%d", &a);
	
	printf("Nhap so b: ");
	scanf("%d", &b);
	return a + b;
}

int main (){
	int a, b;
	
	int result = sum(a, b);
	printf("a + b = %d", result);
	
	return 0;
	
}
