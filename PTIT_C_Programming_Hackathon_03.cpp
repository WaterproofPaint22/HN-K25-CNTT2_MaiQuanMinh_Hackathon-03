#include <stdio.h>
int main() {
    int arr[100], size = 0, choice;
    do {
        printf("MENU:\n");
        printf("1. Nhap so luong va gia tri cac phan tu\n");
        printf("2. In cac phan tu trong mang\n");
        printf("3. In cac so chinh phuong\n");
        printf("4. Tinh va in gia tri trung binh cua mang\n");
        printf("5. Them mot phan tu vao cuoi mang\n");
        printf("6. Xoa phan tu tai vi tri cu the\n");
        printf("7. Sap xep mang giam dan\n");
        printf("8. Tim kiem phan tu\n");
        printf("9. In cac phan tu chi xuat hien 1 lan\n");
        printf("10. Dao nguoc mang\n");
        printf("0. Thoat chuong trinh\n");
        printf("Lua chon cua ban la: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: {
                printf("Nhap so luong phan tu: ");
                scanf("%d", &size);
                for (int i = 0; i < size; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                printf("\n");
                break;
            }
            case 2: {
                printf("Cac phan tu trong mang: ");
                for (int i = 0; i < size; i++)
                	printf("%d ", arr[i]);
                printf("\n");
                break;
            }
            case 4: {
                int sum = 0;
                for (int i = 0; i < size; i++) sum += arr[i];
                float average = (float)sum / size;
                printf("Gia tri trung binh = %f\n", average);
                break;
            }
            case 5: {
                if (size >= 100) {
                    printf("Mang da day!");
                    break;
                }
                int value;
                printf("Nhap gia tri can them vao cuoi mang: ");
                scanf("%d", &value);
                arr[size] = value;
                size++;
                printf("Da them %d vao cuoi mang.\n", value);
                break;
            }
            case 6: {
                int pos;
                printf("Nhap vi tri muon xoa (0 - %d): ", size);
                scanf("%d", &pos);
                if (pos < 0 || pos >= size) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                for (int i = pos; i < size - 1; i++)
                    arr[i] = arr[i + 1];
                size--;
                printf("Da xoa phan tu tai vi tri %d.\n", pos);
                break;
            }
            case 7: {
                for (int i = 0; i < size - 1; i++)
                    for (int j = 0; j < size - i - 1; j++)
                        if (arr[j] < arr[j + 1]) {
                            int temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                        }
                printf("Mang da duoc sap xep giam dan.\n");
                break;
            }
            case 10: {
                for (int i = 0; i < size / 2; i++) {
                    int temp = arr[i];
                    arr[i] = arr[size - 1 - i];
                    arr[size - 1 - i] = temp;
                }
                printf("Mang da duoc dao nguoc.\n");
                break;
            }
            case 0:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le.\n");
        }
    } while (choice != 0);
    return 0;
}
