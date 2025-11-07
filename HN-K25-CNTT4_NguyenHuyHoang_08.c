#include <stdio.h>
#include <stdlib.h>

#define MAXN 100

int main() {
    int a[MAXN];
    int n = 0;
    int choice;

    while (1) {
        printf("\n========= MENU =========\n");
        printf("1. Nhap so luong va gia tri tung phan tu\n");
        printf("2. In ra gia tri cac phan tu trong mang\n");
        printf("3. Tinh tong cac so nguyen to trong mang\n");
        printf("4. In ra cac phan tu co index la so le\n");
        printf("5. Them mot phan tu vao cuoi mang\n");
        printf("6. Xoa phan tu tai vi tri cu the\n");
        printf("7. Sap xep mang theo thu tu giam dan (bubble sort)\n");
        printf("8. Kiem tra su ton tai cua mot phan tu (Linear Search)\n");
        printf("9. In ra cac phan tu xuat hien dung 1 lan trong mang\n");
        printf("10. Cap nhat tat ca so am thanh 0\n");
        printf("0. Thoat\n");
        printf("=========================\n");
        printf("Chon chuc nang: ");

        if (scanf("%d", &choice) != 1) {
            printf("Nhap khong hop le!\n");
            while (getchar() != '\n');
            continue;
        }
        while (getchar() != '\n');

        if (choice == 0) {
            printf("Thoat chuong trinh. Tam biet!\n");
            break;
        }

        if (choice == 1) {
            int i;
            printf("Nhap so luong phan tu (0 - %d): ", MAXN);
            scanf("%d", &n);
            if (n < 0) n = 0;
            if (n > MAXN) n = MAXN;
            for (i = 0; i < n; i++) {
                printf("a[%d] = ", i);
                scanf("%d", &a[i]);
            }
            printf("Nhap xong %d phan tu.\n", n);
        }

        else if (choice == 2) {
            int i;
            if (n == 0) printf("Mang rong.\n");
            else {
                printf("Cac phan tu trong mang: ");
                for (i = 0; i < n; i++) printf("%d ", a[i]);
                printf("\n");
            }
        }

        else if (choice == 3) {
            int i, j, isPrime;
            int sum = 0;
            if (n == 0) printf("Mang rong.\n");
            else {
                for (i = 0; i < n; i++) {
                    if (a[i] < 2) continue;
                    isPrime = 1;
                    for (j = 2; j * j <= a[i]; j++) {
                        if (a[i] % j == 0) {
                            isPrime = 0;
                            break;
                        }
                    }
                    if (isPrime) sum += a[i];
                }
                printf("Tong cac so nguyen to trong mang = %d\n", sum);
            }
        }

        else if (choice == 4) {
            int i;
            if (n == 0) printf("Mang rong.\n");
            else {
                printf("Cac phan tu co index la so le: ");
                for (i = 1; i < n; i += 2) printf("%d ", a[i]);
                printf("\n");
            }
        }

        else if (choice == 5) {
            int val;
            if (n >= MAXN) printf("Mang da day, khong the them.\n");
            else {
                printf("Nhap gia tri can them vao cuoi: ");
                scanf("%d", &val);
                a[n] = val;
                n++;
                printf("Da them %d vao cuoi mang.\n", val);
            }
        }

        else if (choice == 6) {
            int pos, i;
            if (n == 0) printf("Mang rong.\n");
            else {
                printf("Nhap vi tri can xoa (0 - %d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) printf("Vi tri khong hop le.\n");
                else {
                    for (i = pos; i < n - 1; i++) {
                        a[i] = a[i + 1];
                    }
                    n--;
                    printf("Da xoa phan tu tai vi tri %d.\n", pos);
                }
            }
        }

        else if (choice == 7) {
            int i, j, t;
            if (n <= 1) printf("Mang khong can sap xep.\n");
            else {
                for (i = 0; i < n - 1; i++) {
                    for (j = 0; j < n - 1 - i; j++) {
                        if (a[j] < a[j + 1]) {
                            t = a[j];
                            a[j] = a[j + 1];
                            a[j + 1] = t;
                        }
                    }
                }
                printf("Da sap xep mang theo thu tu giam dan.\n");
            }
        }

        else if (choice == 8) {
            int val, i, found = 0;
            if (n == 0) printf("Mang rong.\n");
            else {
                printf("Nhap gia tri can tim: ");
                scanf("%d", &val);
                for (i = 0; i < n; i++) {
                    if (a[i] == val) {
                        printf("Phan tu %d ton tai trong mang (vi tri dau tien = %d).\n", val, i);
                        found = 1;
                        break;
                    }
                }
                if (!found) printf("Khong tim thay %d trong mang.\n", val);
            }
        }

        else if (choice == 9) {
            int i, j, count;
            if (n == 0) printf("Mang rong.\n");
            else {
                printf("Cac phan tu xuat hien dung 1 lan: ");
                for (i = 0; i < n; i++) {
                    count = 0;
                    for (j = 0; j < n; j++) {
                        if (a[i] == a[j]) count++;
                    }
                    if (count == 1) printf("%d ", a[i]);
                }
                printf("\n");
            }
        }

        else if (choice == 10) {
            int i;
            if (n == 0) printf("Mang rong.\n");
            else {
                for (i = 0; i < n; i++) {
                    if (a[i] < 0) a[i] = 0;
                }
                printf("Da cap nhat tat ca so am thanh 0.\n");
            }
        }

        else {
            printf("Lua chon khong hop le. Thu lai.\n");
        }
    }

    return 0;
}

