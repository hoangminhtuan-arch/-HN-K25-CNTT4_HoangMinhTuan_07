#include <stdio.h>
#define MAX 100

int main() {
    int arr[MAX];
    int n = 0, choice;
    
    do {
        printf("\n************* MENU *************\n");
        printf("1. Nhap so luong phan tu va gia tri tung phan cho mang \n");
        printf("2. In ra gia tri cac phan tu trong mang\n"); 
        printf("3. Tinh tong binh phuong cua ca phan tu trong mang\n");
        printf("4. In ra gia tri nho nhat cua cac phan tu trong mang\n");
        printf("5. Them moi mot phan tu vao dau mang\n");
        printf("6. Xoa phan tu tai 1 vi tri cu the(nguoi dung nhap)\n");
        printf("7. Sap xep giam dan(insertion sort)\n");
        printf("8. Tim kiem tuyen tinh\n");
        printf("9. In ra phan tu xuat hien dung 1 lan\n");
        printf("10. Chuyen so am thanh duong\n");
        printf("0. Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1: {
                printf("Nhap so luong phan tu (0 - 100): ");
                scanf("%d", &n);
                if(n <= 0 || n > MAX) {
                    printf("Du lieu nhap vao khong hop le!\n");
                    break;
                }
                for(int i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                break;
            }
            
            case 2: {
                if(n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                printf("Cac phan tu trong mang: ");
                for(int i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;
            }
            
            case 3: {
                if(n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                long long sum = 0;
                for(int i = 0; i < n; i++) {
                    sum += (long long)arr[i] * arr[i];
                }
                printf("Tong binh phuong: %lld\n", sum);
                break;
            }
            
            case 4: {
                if(n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                int min = arr[0];
                for(int i = 1; i < n; i++) {
                    if(arr[i] < min) {
                        min = arr[i];
                    }
                }
                printf("Gia tri nho nhat: %d\n", min);
                break;
            }
            
            case 5: {
                if(n >= MAX) {
                    printf("Mang da day!\n");
                    break;
                }
                int x;
                printf("Nhap gia tri can them vao dau: ");
                scanf("%d", &x);
                
                for(int i = n; i > 0; i--) {
                    arr[i] = arr[i-1];
                }
                arr[0] = x;
                n++;
                printf("Da them phan tu vao dau mang!\n");
                break;
            }
            
            case 6: {
                if(n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                int pos;
                printf("Nhap vi tri can xoa (0-%d): ", n-1);
                scanf("%d", &pos);
                
                if(pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                
                for(int i = pos; i < n-1; i++) {
                    arr[i] = arr[i+1];
                }
                n--;
                printf("Da xoa phan tu tai vi tri %d!\n", pos);
                break;
            }
            
            case 7: {
                if(n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                for(int i = 1; i < n; i++) {
                    int key = arr[i];
                    int j = i - 1;
                    while(j >= 0 && arr[j] < key) {
                        arr[j+1] = arr[j];
                        j--;
                    }
                    arr[j+1] = key;
                }
                printf("Da sap xep giam dan!\n");
                break;
            }
            
            case 8: {
                if(n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                int x;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                
                int found = -1;
                for(int i = 0; i < n; i++) {
                    if(arr[i] == x) {
                        found = i;
                        break;
                    }
                }
                
                if(found != -1) {
                    printf("Tim thay tai vi tri %d\n", found);
                } else {
                    printf("Khong tim thay!\n");
                }
                break;
            }
            
            case 9: {
                if(n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                int found = 0;
                printf("Phan tu xuat hien 1 lan: ");
                for(int i = 0; i < n; i++) {
                    int count = 0;
                    for(int j = 0; j < n; j++) {
                        if(arr[j] == arr[i]) {
                            count++;
                        }
                    }
                    if(count == 1) {
                        printf("%d ", arr[i]);
                        found = 1;
                    }
                }
                if(!found) {
                    printf("Khong co phan tu nao xuat hien 1 lan!");
                }
                printf("\n");
                break;
            }
            
            case 10: {
                printf("Em chua lam duoc a!!!");
                break;
            }
            
            case 0: {
                printf("Tam biet va hen gap lai <3 !!!\n");
                break;
            }
            
            default: {
                printf("Lua chon khong hop le!\n");
                break;
            }
        }
    } while(choice != 0);

    return 0;
}
