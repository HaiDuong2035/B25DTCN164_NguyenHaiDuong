#include <stdio.h>
#include <string.h>

#define MAX 100

int isEmpty(const char* s) {
    return strlen(s) == 0;
}

int isValidEmail(const char* email) {
    return strchr(email, '@') != NULL;
}

int isNumber(const char* s) {
    for (int i = 0; s[i] != '\0'; i++)
        if (s[i] < '0' || s[i] > '9')
            return 0;
    return 1;
}

int isValidLoai(const char* s) {
    return strcmp(s, "CNTT") == 0 || strcmp(s, "NgoaiNgu") == 0;
}

class Manager {
public:
    virtual void hienThi() = 0;
    virtual void them() = 0;
    virtual void xoa() = 0;
    virtual void capNhat() = 0;
};

class ClassManager : public Manager {
private:
    char maLop[MAX][20];
    char tenLop[MAX][30];
    char chuyenNganh[MAX][30];
    char phanLoai[MAX][20];
    int soLuong = 0;

public:
    void them() {
        do {
            printf("Nhap ma lop: ");
            scanf("%s", maLop[soLuong]);
        } while (isEmpty(maLop[soLuong]));

        printf("Nhap ten lop: ");
        scanf(" %[^\n]", tenLop[soLuong]);

        printf("Nhap chuyen nganh: ");
        scanf(" %[^\n]", chuyenNganh[soLuong]);

        do {
            printf("Nhap phan loai (CNTT / NgoaiNgu): ");
            scanf("%s", phanLoai[soLuong]);
            if (!isValidLoai(phanLoai[soLuong]))
                printf("? Chi duoc CNTT hoac NgoaiNgu!\n");
        } while (!isValidLoai(phanLoai[soLuong]));

        soLuong++;
        printf("? Them lop thanh cong!\n");
    }

    void hienThi() {
        for (int i = 0; i < soLuong; i++) {
            printf("\nMa lop: %s", maLop[i]);
            printf("\nTen lop: %s", tenLop[i]);
            printf("\nChuyen nganh: %s", chuyenNganh[i]);
            printf("\nPhan loai: %s\n", phanLoai[i]);
        }
    }

    void xoa() {
        char ma[20];
        printf("Nhap ma lop can xoa: ");
        scanf("%s", ma);

        for (int i = 0; i < soLuong; i++) {
            if (strcmp(maLop[i], ma) == 0) {
                for (int j = i; j < soLuong - 1; j++) {
                    strcpy(maLop[j], maLop[j + 1]);
                    strcpy(tenLop[j], tenLop[j + 1]);
                    strcpy(chuyenNganh[j], chuyenNganh[j + 1]);
                    strcpy(phanLoai[j], phanLoai[j + 1]);
                }
                soLuong--;
                printf("? Da xoa lop!\n");
                return;
            }
        }
        printf("? Khong tim thay lop!\n");
    }

    void capNhat() {
        char ma[20];
        printf("Nhap ma lop can cap nhat: ");
        scanf("%s", ma);

        for (int i = 0; i < soLuong; i++) {
            if (strcmp(maLop[i], ma) == 0) {
                printf("Nhap ten lop moi: ");
                scanf(" %[^\n]", tenLop[i]);

                printf("Nhap chuyen nganh moi: ");
                scanf(" %[^\n]", chuyenNganh[i]);

                do {
                    printf("Nhap phan loai moi (CNTT / NgoaiNgu): ");
                    scanf("%s", phanLoai[i]);
                } while (!isValidLoai(phanLoai[i]));

                printf("? Cap nhat thanh cong!\n");
                return;
            }
        }
        printf("? Khong tim thay lop!\n");
    }
};

class StudentManager : public Manager {
private:
    char maSV[MAX][20];
    char tenSV[MAX][30];
    char ngaySinh[MAX][15];
    char email[MAX][30];
    char sdt[MAX][15];
    int soLuong = 0;

public:
    void them() {
        do {
            printf("Nhap ma SV: ");
            scanf("%s", maSV[soLuong]);
        } while (isEmpty(maSV[soLuong]));

        printf("Nhap ten SV: ");
        scanf(" %[^\n]", tenSV[soLuong]);

        do {
            printf("Nhap ngay sinh (dd/mm/yyyy): ");
            scanf("%s", ngaySinh[soLuong]);
        } while (strlen(ngaySinh[soLuong]) < 8);

        do {
            printf("Nhap email: ");
            scanf("%s", email[soLuong]);
            if (!isValidEmail(email[soLuong]))
                printf("? Email khong hop le!\n");
        } while (!isValidEmail(email[soLuong]));

        do {
            printf("Nhap so dien thoai: ");
            scanf("%s", sdt[soLuong]);
            if (!isNumber(sdt[soLuong]))
                printf("? SDT chi chua chu so!\n");
        } while (!isNumber(sdt[soLuong]));

        soLuong++;
        printf("? Them sinh vien thanh cong!\n");
    }

    void hienThi() {
        for (int i = 0; i < soLuong; i++) {
            printf("\nMa SV: %s", maSV[i]);
            printf("\nTen SV: %s", tenSV[i]);
            printf("\nNgay sinh: %s", ngaySinh[i]);
            printf("\nEmail: %s", email[i]);
            printf("\nSDT: %s\n", sdt[i]);
        }
    }

    void xoa() {
        char ma[20];
        printf("Nhap ma SV can xoa: ");
        scanf("%s", ma);

        for (int i = 0; i < soLuong; i++) {
            if (strcmp(maSV[i], ma) == 0) {
                for (int j = i; j < soLuong - 1; j++) {
                    strcpy(maSV[j], maSV[j + 1]);
                    strcpy(tenSV[j], tenSV[j + 1]);
                    strcpy(ngaySinh[j], ngaySinh[j + 1]);
                    strcpy(email[j], email[j + 1]);
                    strcpy(sdt[j], sdt[j + 1]);
                }
                soLuong--;
                printf("? Da xoa sinh vien!\n");
                return;
            }
        }
        printf("? Khong tim thay sinh vien!\n");
    }

    void capNhat() {
        char ma[20];
        printf("Nhap ma SV can cap nhat: ");
        scanf("%s", ma);

        for (int i = 0; i < soLuong; i++) {
            if (strcmp(maSV[i], ma) == 0) {
                printf("Nhap ten moi: ");
                scanf(" %[^\n]", tenSV[i]);

                do {
                    printf("Nhap email moi: ");
                    scanf("%s", email[i]);
                } while (!isValidEmail(email[i]));

                do {
                    printf("Nhap SDT moi: ");
                    scanf("%s", sdt[i]);
                } while (!isNumber(sdt[i]));

                printf("? Cap nhat thanh cong!\n");
                return;
            }
        }
        printf("? Khong tim thay sinh vien!\n");
    }
};

void menuCon(Manager* m) {
    int chon;
    do {
        printf("\n1. Hien thi");
        printf("\n2. Them moi");
        printf("\n3. Xoa");
        printf("\n4. Cap nhat");
        printf("\n0. Quay lai");
        printf("\nChon: ");
        scanf("%d", &chon);

        switch (chon) {
        case 1: m->hienThi(); break;
        case 2: m->them(); break;
        case 3: m->xoa(); break;
        case 4: m->capNhat(); break;
        }
    } while (chon != 0);
}

int main() {
    ClassManager lop;
    StudentManager sv;
    int chon;

    do {
        printf("\n===== MENU TONG =====");
        printf("\n1. Quan ly lop hoc");
        printf("\n2. Quan ly sinh vien");
        printf("\n0. Thoat");
        printf("\nChon: ");
        scanf("%d", &chon);

        if (chon == 1) menuCon(&lop);
        else if (chon == 2) menuCon(&sv);

    } while (chon != 0);

    return 0;
}

