#include <stdio.h>
int main() {
    int arr[100];
    int n = 0, i, j, choice;  

    do {
        printf("\n===== CHUONG TRINH QUAN LY MANG SO NGUYEN =====\n");
        printf("1. Nhap so luong va gia tri tung phan tu\n");
        printf("2. In ra gia tri cac phan tu trong mang\n");
        printf("3. Tinh tong cac so nguyen to trong mang\n");
        printf("4. In ra cac phan tu co index la so le\n");
        printf("5. Them mot phan tu vao cuoi mang\n");
        printf("6. Xoa phan tu tai mot vi tri cu the\n");
        printf("7. Sap xep mang giam dan (Bubble Sort)\n");
        printf("8. Kiem tra su ton tai cua mot phan tu (Linear Search)\n");
        printf("9. In cac phan tu xuat hien dung 1 lan\n");
        printf("10. Cap nhat cac so am thanh gia tri 0\n");
        printf("0. Thoat chuong trinh\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                printf("Nhap so luong phan tu: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                break;
            }

            case 2: {
                printf("Cac phan tu trong mang: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;
            }

           case 3: {
                int tong = 0;
                for (i = 0; i < n; i++) tong += arr[i];
                printf("Tong cac phan tu = %d\n", tong);
                break;
            }

            case 4: {
                printf("Cac phan tu co index la so le: ");
                for (int i = 1; i < n; i += 2) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;
            }

            case 5: {
                int x;
                printf("Nhap gia tri can them vao cuoi mang: ");
                scanf("%d", &x);
                if (n < 100) {
                    arr[n] = x;
                    n++;
                    printf("Da them %d vao cuoi mang!\n", x);
                } else {
                    printf("Mang da day, khong the them!\n");
                }
                break;
            }

            case 6: {
                int pos;
                printf("Nhap vi tri muon xoa (0 -> %d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    for (int i = pos; i < n - 1; i++) {
                        arr[i] = arr[i + 1];
                    }
                    n--;
                    printf("Da xoa phan tu tai vi tri %d\n", pos);
                }
                break;
            }

            case 7: {
              
                for (int i = 0; i < n - 1; i++) {
                    for (int j = 0; j < n - i - 1; j++) {
                        if (arr[j] < arr[j + 1]) {
                            int tmp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = tmp;
                        }
                    }
                }
                printf("Da sap xep mang giam dan!\n");
                break;
            }

            case 8: {
                int x, found = 0;
                printf("Nhap phan tu can tim: ");
                scanf("%d", &x);
                for (int i = 0; i < n; i++) {
                    if (arr[i] == x) {
                        printf("Tim thay tai vi tri %d\n",x, i);
                        found = 1;
                    }
                }
                if (!found)
                    printf("Khong tim thay %d trong mang!\n", x);
                break;
            }

            case 10: {
                for (int i = 0; i < n; i++) {
                    if (arr[i] < 0)
                        arr[i] = 0;
                }
                printf("Da cap nhat tat ca so am thanh 0!\n");
                break;
            }

            case 0:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 0);

    return 0;
}


