#include <stdio.h>
#include <stdlib.h>

void BinarySearch(int arr[], int n, int x) {
    int left = 0, right = n - 1, mid, found = 0;

    while (left <= right) {
        mid = (left + right) / 2;
        if (arr[mid] == x) {
            printf("Phan tu %d duoc tim thay tai vi tri %d\n", x, mid);
            found = 1;
            break;
        } else if (arr[mid] < x){
            left = mid + 1;
        }
        else{
            right = mid - 1;
        }
    }

    if (!found) printf("Khong tim thay phan tu %d trong mang!\n", x);
}

void LinearSearch(int arr[], int n, int x) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("Phan tu %d duoc tim thay tai vi tri %d\n", x, i);
            found = 1;
        }
    }
    if (!found){
        printf("Khong tim thay phan tu %d trong mang!\n", x);
    } 
}
int XoaPhanTu(int arr[], int n) {
    int pos;

    printf("Nhap vi tri muon xoa (0 - %d): ", n - 1);
    scanf("%d", &pos);

    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return n;
    }

    for (int i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    n--;
    printf("Da xoa phan tu tai vi tri %d thanh cong!\n", pos);
    return n;
}

void SuaPhanTu(int arr[], int n) {
    int pos, newValue;

    printf("Nhap vi tri muon sua (0 -> %d): ", n - 1);
    scanf("%d", &pos);

    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    printf("Gia tri hien tai cua vi tri %d la: %d\n", pos, arr[pos]);
    printf("Nhap gia tri moi: ");
    scanf("%d", &newValue);

    arr[pos] = newValue;
    printf("Da cap nhat thanh cong!\n");
}

int ThemPhanTu(int arr[], int n) {
    int value, pos;

    printf("Nhap vi tri muon chen (0 - %d): ", n);
    scanf("%d", &pos);
    if (pos < 0 || pos > n) {
        printf("Vi tri khong hop le!\n");
        return n;
    }

    printf("Nhap gia tri can chen: ");
    scanf("%d", &value);

    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = value;
    n++;

    printf("Da them thanh cong!\n");
    return n;
}

void SelectionSort(int arr[], int n){
	int i, j, k, temp;
	for(int i = 0; i < n - 1; i++){
		k = i;
		for(int j = i + 1; j < n; j++){
			if(arr[j] < arr[k]){
				k = j; 
			}
		}
		temp = arr[i];
		arr[i] = arr[k];
		arr[k] = temp;
	}
	printf("\nMang sap xep theo thu tu tang dan la: ");
	for(int i = 0; i < n; i++){
		printf("%d  ", arr[i]);
	}
	printf("\n");
}
void BubbleSort(int arr[], int n){
	int i, j, temp;
	for(int i = 0; i < n - 1; i++){
		for(int j = 0; j < n - i -1; j++){
			if(arr[j] < arr[j + 1]){
				temp = arr[j]; 
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
	printf("\nMang sap xep theo thu tu giam dan la: ");
	for(int i = 0; i < n; i++){
		printf("%d  ", arr[i]);
	}
	printf("\n");
}
void NhapPhanTu(int arr[], int n) {	
    for (int i = 0; i < n; i++){
        printf("Arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    printf("Da nhap xong !");
    printf("\n");
    }
void HienThiGiaTri(int arr[], int n){
	printf("\nHien thi cac phan tu dang quan ly: ");
	for(int i = 0; i < n; i++){
		printf("%d  ", arr[i]);
	}
	printf("\n");
}
int main(){

    int choice;
    int n, input, pos, value;
    int arr[100];
    char comfirm = 'Y';
    
    do {
        printf("\n|------------------MENU--------------------|\n");
        printf("|1. Nhap so phan tu va gia tri cac phan tu |\n");
        printf("|2. In ra cac phan tu dang quan ly         |\n");
        printf("|3. Them mot phan tu vao vi tri chi dinh   |\n");
        printf("|4. Sua mot phan tu o vi tri chi dinh      |\n");
        printf("|5. Xoa mot phan tu o vi tri chi dinh      |\n");
        printf("|6. Sap xep cac phan tu                    |\n");
        printf("|a. Giam dan                               |\n");
        printf("|b. Tang dan                               |\n");
        printf("|7. Tim kiem phan tu nhap vao              |\n");
        printf("|a. Tim kiem tuyen tinh                    |\n");
        printf("|b. Tim kiem nhi phan                      |\n");
        printf("|8. Thoat                                  |\n");
        printf("|------------------------------------------|\n");
    	
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
			printf("Nhap so phan tu cua mang: ");
			scanf("%d", &n);
            NhapPhanTu(arr, n);
            input = 1;
            break;
        case 2:
        	if(!input){
        		printf("\nNhap lai lua chon!\n");
        		break;
			}
        	HienThiGiaTri(arr, n);
			break;
		case 3:
        	if(!input){
        		printf("\nNhap lai lua chon!\n");
        		break;
			}
		    n = ThemPhanTu(arr, n);
			break;
		case 4:
        	if(!input){
        		printf("\nNhap lai lua chon!\n");
        		break;
			}
			SuaPhanTu(arr, n);
			break;
		case 5:
        	if(!input){
        		printf("\nNhap lai lua chon!\n");
        		break;
			}
			n = XoaPhanTu(arr, n);
			break;
		case 6:
        	if(!input){
        		printf("\nNhap lai lua chon!\n");
        		break;
			}
        		
        	char choose;
        	
				printf("\n|-----------LUA CHON BO SUNG------------|\n");
				printf("|a. Sap xep mang giam dan Bubble Sort   |\n");
				printf("|b. Sap xep mang tang dan SelectionSort |\n");
				printf("|---------------------------------------|\n");
				
        		printf("Nhap lua chon: ");
        		scanf(" %c", &choose);
        		
				switch(choose){
					case 'a':
						BubbleSort(arr, n);
						break;
					case 'b':
						SelectionSort(arr, n);
						break;
					default:
					    printf("\nLua chon khong hop le!\n");
					    break;
				}
			break;
		case 7:
        	if(!input){
        		printf("\nNhap lai lua chon!\n");
        		break;
			}
        	int x;
        	char choose1;
        	
				printf("\n|-----------LUA CHON BO SUNG------------|\n");
				printf("|a. Tim kiem LinearSearch               |\n");
				printf("|b. Tim kiem BinarySearch               |\n");
				printf("|---------------------------------------|\n");
                
        		printf("Nhap lua chon: ");
        		scanf(" %c", &choose1);
        		
        		printf("Nhap phan tu can tim: ");
                scanf("%d", &x);
        		
				switch(choose1){
					case 'a':
						LinearSearch(arr, n, x);
						break;
					case 'b':
						BinarySearch(arr, n, x);
						break;
					default:
					    printf("\nLua chon khong hop le!\n");
					    break;
				}
			break;
		case 8:
			printf("Thoat chuong trinh!");
			exit(0);
			break;
        default:
        	printf("\nNhap lai lua chon!\n");
            break;
        }
        
        printf("\nBan co muon tiep tuc (Y/N)? ");
        scanf(" %c", &comfirm);
        if (comfirm == 'N' || comfirm == 'n'){
        	printf("\nThoat khoi chuong trinh!");
        	break;
		}
    } while(comfirm == 'Y' || comfirm == 'y');


    return 0;
}
