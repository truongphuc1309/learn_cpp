#include <stdio.h>
#include <string.h>
#include <time.h>
#include <stdlib.h>

struct date 
{
    int day;
    int month;
    int year;
};

struct sinhvien 
{
    long id;
    char ten[50];
    char gioitinh[50];
    date ngaysinh;
    int tuoi;
    float diemmon1;
    float diemmon2;
    float diemmon3;
    float diemtrungbinh;
    char hocluc[10];
    char malop[30];
};

typedef sinhvien SV;

void nhapsinhvien (SV &sv);
void insinhvien (SV sv);
void nhapds (SV ds[], int &n);
void xuatds (SV ds[], int n);
void maxdiemtb (SV ds[], int n);
void timkiemhocluc (SV ds[], int n);
void timkiemten (SV ds[], int n);
void xoaid (SV ds[], int &n);
void dslop (SV ds[], int n);
void sapxepdiemtb (SV ds[], int n);
void ghivaofilenhiphan (SV ds[], int n);
void docfilenhiphan (SV ds[], int &n);


int main ()
{
    SV sv[100];
    int n;
    int x;
    do 
    {
        printf ("\n --------------------MENU-----------------------");
        printf ("\n| 1.  Nhap vao danh sach sinh vien               |");
        printf ("\n| 2.  Xuat danh sach sinh vien                   |");
        printf ("\n| 3.  Tim sinh vien co diem trung binh cao nhat  |");
        printf ("\n| 4.  Tim sinh vien theo hoc luc                 |");
        printf ("\n| 5.  Tim sinh vien theo ten                     |");
        printf ("\n| 6.  Xoa sinh vien theo ID                      |");
        printf ("\n| 7.  Tim sinh vien theo lop                     |");
        printf ("\n| 8.  Xep hang sinh vien theo diem trung binh    |");
        printf ("\n| 9.  Ghi vao file nhi phan                      |");
        printf ("\n| 10. Doc file nhi phan                          |");
        printf ("\n| 0.  Thoat khoi Menu                            |");
        printf ("\n -----------------------------------------------");
        printf ("\n@Nhap lua chon cua ban : ");
        scanf ("%d", &x);

        if (x == 1)
        nhapds (sv, n);
        else if (x == 2)
        xuatds (sv, n);
        if (x == 3) 
        maxdiemtb (sv, n);
        else if (x == 4) 
        timkiemhocluc (sv, n);
        else if (x == 5)
        timkiemten (sv, n);
        else if (x == 6)
        xoaid (sv, n);
        else if (x == 7)
        dslop (sv, n);
        else if (x == 8)
        sapxepdiemtb (sv, n);
        else if (x == 9)
        ghivaofilenhiphan (sv, n);
        else if (x == 10)
        docfilenhiphan (sv, n);
        else 
        printf ("\nThong tin khong hop le");


    }
    while (x != 0);
    printf ("\n");
}


















void xoadauxuongdong (char x[])
{
    int len = strlen (x);
    if (x[len - 1] == '\n')
    {
        x[len - 1] = '\0';
    }
}

void diemtrungbinh (SV &sv)
{
    sv.diemtrungbinh = (sv.diemmon1 + sv.diemmon2 + sv.diemmon3) / 3;
}

void xeploai (SV &sv)
{
    if (sv.diemtrungbinh <= 3)
    {
        strcpy (sv.hocluc, "Yeu");
    }
    else if (sv.diemtrungbinh <= 5)
    {
        strcpy (sv.hocluc, "Trung binh");
    }
    else if (sv.diemtrungbinh<= 7)
    {
        strcpy (sv.hocluc , "Kha");
    }
    else if (sv.diemtrungbinh <= 10)
    {
        strcpy (sv.hocluc, "Gioi");
    }
}

void tinhtuoi (SV &sv)
{
    time_t now = time (NULL);
    tm *thoigianhientai = localtime (&now);
    sv.tuoi = thoigianhientai->tm_year + 1900 - sv.ngaysinh.year;
    if (sv.ngaysinh.month == thoigianhientai->tm_mon + 1)
    {
        if(sv.ngaysinh.day > thoigianhientai->tm_mday )
        {
            sv.tuoi --;
        }
    }
    else if (sv.ngaysinh.month > thoigianhientai ->tm_mon + 1)
    {
        sv.tuoi --;
    }
}

void nhapsinhvien (SV &sv)
{
    printf ("\nID: ");
    scanf ("%ld", &sv.id);
    printf ("\nHo va ten: ");
    getchar ();
    fgets (sv.ten, sizeof (sv.ten), stdin);
    xoadauxuongdong (sv.ten);
    printf ("\nGioi tinh : ");
    fgets (sv.gioitinh, sizeof (sv.gioitinh), stdin);
    xoadauxuongdong (sv.gioitinh);
    printf ("Ngay sinh: ");
    scanf ("%d%d%d", &sv.ngaysinh.day, &sv.ngaysinh.month, &sv.ngaysinh.year);
    printf ("\nDiem thi mon 1: ");
    scanf ("%f", &sv.diemmon1);
    printf ("\nDiem thi mon 2: ");
    scanf ("%f", &sv.diemmon2);
    printf ("\nDiem thi mon 3: ");
    scanf ("%f", &sv.diemmon3);
    printf ("\nMa lop: ");
    getchar ();
    fgets (sv.malop, sizeof (sv.malop), stdin);
    xoadauxuongdong (sv.malop);
    diemtrungbinh (sv);
    xeploai (sv);
    tinhtuoi (sv);
}

void insinhvien (SV sv, int stt)
{   
    if (stt == 1)
    {
    printf ("\n%-4s\t%-15s\t%-20s\t%-10s\t%-12s\t%-10s\t%-15s\t%-15s\t%-15s\t%-20s\t%-15s\t%-15s","STT", "ID", "Ho ten", "Gioi tinh", "Ngay sinh", "Tuoi", "Diem thi mon 1", "Diem thi mon 2", "Diem thi mon 3","Diem trung binh","Hoc luc", "Ma lop");
    printf ("\n%-4d\t%-15ld\t%-20s\t%-10s\t%-2d/ %-2d/ %-4d\t%-10d\t%-15.2f\t%-15.2f\t%-15.2f\t%-20.2f\t%-15s\t%-15s", stt, sv.id, sv.ten, sv.gioitinh, sv.ngaysinh.day, sv.ngaysinh.month, sv.ngaysinh.year, sv.tuoi, sv.diemmon1, sv.diemmon2, sv.diemmon3,sv.diemtrungbinh,sv.hocluc, sv.malop);
    }else if (stt > 1)
    {
        printf ("\n%-4d\t%-15ld\t%-20s\t%-10s\t%-2d/ %-2d/ %-4d\t%-10d\t%-15.2f\t%-15.2f\t%-15.2f\t%-20.2f\t%-15s\t%-15s", stt, sv.id, sv.ten, sv.gioitinh, sv.ngaysinh.day, sv.ngaysinh.month, sv.ngaysinh.year, sv.tuoi, sv.diemmon1, sv.diemmon2, sv.diemmon3,sv.diemtrungbinh,sv.hocluc, sv.malop);
    }
}

void nhapds (SV ds[], int &n)
{
    printf ("Nhap vao so sinh vien: ");
    scanf ("%d", &n);
    for (int i = 0; i < n; i++)
    {
        printf ("\nNhap thong tin sinh vien thu %d", i + 1);
        nhapsinhvien (ds[i]);
    }
}

void xuatds (SV ds[], int n)
{
    if (n == 0) printf ("Danh sach trong");
    else
    {
        printf ("Danh Sach Sinh Vien");
        for (int i = 0; i < n; i ++)
        {
            insinhvien (ds[i], i + 1);
        }
    }

}

void maxdiemtb (SV ds[], int n)
{
    float max = ds[0].diemtrungbinh;
    for (int i = 0; i < n; i++)
    {
        if (ds[i].diemtrungbinh > max)
        {
            max = ds[i].diemtrungbinh;      
        }
    }
    printf ("\nSinh vien co diem trung binh cao nhat: ");
    for (int i = 0; i < n; i++)
    {
        if (ds[i].diemtrungbinh == max)
        {
            printf ("%s ", ds[i].ten);
        }
    }
}

void viethoachudau (char x[])
{
    if (x[0] <= 'z' && x[0] >= 'a')
    {
        x[0] -= 32;
    }
}

void timkiemhocluc (SV ds[], int n)
{
    char hocluc[50];
    int dem = 0;
    printf ("\nNhap vao hoc luc can tim kiem: ");
    getchar ();
    fgets (hocluc, sizeof (hocluc), stdin);
    xoadauxuongdong (hocluc);
    viethoachudau (hocluc);
    for (int i = 0; i < n; i ++)
    {
        if (strcmp (hocluc, ds[i].hocluc) == 0)
        {
            dem ++;
            if (dem == 1)
            {
                printf ("\n%-4s\t%-15s\t%-20s\t%-10s\t%-12s\t%-10s\t%-15s\t%-15s\t%-15s\t%-20s\t%-15s\t%-15s","STT", "ID", "Ho ten", "Gioi tinh", "Ngay sinh", "Tuoi", "Diem thi mon 1", "Diem thi mon 2", "Diem thi mon 3","Diem trung binh","Hoc luc", "Ma lop");
                printf ("\n%-4d\t%-15ld\t%-20s\t%-10s\t%-2d/ %-2d/ %-4d\t%-10d\t%-15.2f\t%-15.2f\t%-15.2f\t%-20.2f\t%-15s\t%-15s", dem, ds[i].id, ds[i].ten, ds[i].gioitinh, ds[i].ngaysinh.day, ds[i].ngaysinh.month, ds[i].ngaysinh.year, ds[i].tuoi, ds[i].diemmon1, ds[i].diemmon2, ds[i].diemmon3, ds[i].diemtrungbinh, ds[i].hocluc, ds[i].malop);
            }
            else
            {
                printf ("\n%-4d\t%-15ld\t%-20s\t%-10s\t%-2d/ %-2d/ %-4d\t%-10d\t%-15.2f\t%-15.2f\t%-15.2f\t%-20.2f\t%-15s\t%-15s", dem, ds[i].id, ds[i].ten, ds[i].gioitinh, ds[i].ngaysinh.day, ds[i].ngaysinh.month, ds[i].ngaysinh.year, ds[i].tuoi, ds[i].diemmon1, ds[i].diemmon2, ds[i].diemmon3, ds[i].diemtrungbinh, ds[i].hocluc, ds[i].malop);
            }

        }
    }
}

void timkiemten (SV ds[], int n)
{
    char ten[50];
    int dem = 0;
    printf ("\nNhap ten sinh vien can tim kiem : ");
    getchar ();
    fgets (ten, sizeof (ten), stdin);
    xoadauxuongdong (ten);

    for (int i = 0; i < n; i ++)
    {
        if (strcmp (ten, ds[i].ten) == 0)
        {
            dem ++;
            if (dem == 1)
            {
                printf ("\n%-4s\t%-15s\t%-20s\t%-10s\t%-12s\t%-10s\t%-15s\t%-15s\t%-15s\t%-20s\t%-15s\t%-15s","STT", "ID", "Ho ten", "Gioi tinh", "Ngay sinh", "Tuoi", "Diem thi mon 1", "Diem thi mon 2", "Diem thi mon 3","Diem trung binh","Hoc luc", "Ma lop");
                printf ("\n%-4d\t%-15ld\t%-20s\t%-10s\t%-2d/ %-2d/ %-4d\t%-10d\t%-15.2f\t%-15.2f\t%-15.2f\t%-20.2f\t%-15s\t%-15s", dem, ds[i].id, ds[i].ten, ds[i].gioitinh, ds[i].ngaysinh.day, ds[i].ngaysinh.month, ds[i].ngaysinh.year, ds[i].tuoi, ds[i].diemmon1, ds[i].diemmon2, ds[i].diemmon3, ds[i].diemtrungbinh, ds[i].hocluc, ds[i].malop);
            }
            else
            {
                printf ("\n%-4d\t%-15ld\t%-20s\t%-10s\t%-2d/ %-2d/ %-4d\t%-10d\t%-15.2f\t%-15.2f\t%-15.2f\t%-20.2f\t%-15s\t%-15s", dem, ds[i].id, ds[i].ten, ds[i].gioitinh, ds[i].ngaysinh.day, ds[i].ngaysinh.month, ds[i].ngaysinh.year, ds[i].tuoi, ds[i].diemmon1, ds[i].diemmon2, ds[i].diemmon3, ds[i].diemtrungbinh, ds[i].hocluc, ds[i].malop);
            }

        }
    }
}

void xoaid (SV ds[], int &n)
{
    int id;
    printf ("\nNhap id sinh vien can xoa: ");
    scanf ("%d", &id);
    if (id == ds[n - 1].id)
    {
        n --;
    }
    else 
    {
        for (int i = 0; i < n - 1; i ++)
        {
            if (ds[i].id == id)
            {
                for (int j = i; j < n - 1; j ++)
                {
                    ds[j] = ds[j + 1];
                }
                n --;
            }
        }
    }
    xuatds (ds, n);
}

void dslop (SV ds[], int n)
{
    char lop[50];
    int dem = 0;
    printf ("\nNhap lop can tim kiem: ");
    getchar ();
    fgets (lop, sizeof (lop), stdin);
    xoadauxuongdong (lop);

    for (int i = 0; i < n; i ++)
    {
        if (strcmp (lop, ds[i].malop) == 0)
        {
            dem ++;
            if (dem == 1)
            {
                printf ("\n%-4s\t%-15s\t%-20s\t%-10s\t%-12s\t%-10s\t%-15s\t%-15s\t%-15s\t%-20s\t%-15s\t%-15s","STT", "ID", "Ho ten", "Gioi tinh", "Ngay sinh", "Tuoi", "Diem thi mon 1", "Diem thi mon 2", "Diem thi mon 3","Diem trung binh","Hoc luc", "Ma lop");
                printf ("\n%-4d\t%-15ld\t%-20s\t%-10s\t%-2d/ %-2d/ %-4d\t%-10d\t%-15.2f\t%-15.2f\t%-15.2f\t%-20.2f\t%-15s\t%-15s", dem, ds[i].id, ds[i].ten, ds[i].gioitinh, ds[i].ngaysinh.day, ds[i].ngaysinh.month, ds[i].ngaysinh.year, ds[i].tuoi, ds[i].diemmon1, ds[i].diemmon2, ds[i].diemmon3, ds[i].diemtrungbinh, ds[i].hocluc, ds[i].malop);
            }
            else
            {
                printf ("\n%-4d\t%-15ld\t%-20s\t%-10s\t%-2d/ %-2d/ %-4d\t%-10d\t%-15.2f\t%-15.2f\t%-15.2f\t%-20.2f\t%-15s\t%-15s", dem, ds[i].id, ds[i].ten, ds[i].gioitinh, ds[i].ngaysinh.day, ds[i].ngaysinh.month, ds[i].ngaysinh.year, ds[i].tuoi, ds[i].diemmon1, ds[i].diemmon2, ds[i].diemmon3, ds[i].diemtrungbinh, ds[i].hocluc, ds[i].malop);
            }

        }
    }

}

void sapxepdiemtb (SV ds[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j ++)
        {
            if (ds[i].diemtrungbinh < ds[j].diemtrungbinh)
            {
                SV temp = ds[i];
                ds[i] = ds[j];
                ds[j] = temp;
            }
        }
    }
    xuatds (ds, n);
}

void ghivaofilenhiphan (SV ds[], int n)
{   
    char tenfile [100];
    FILE *f;
    printf ("\nNhap vao duong lien ket thu muc can ghi: ");
    getchar();
    fgets (tenfile, sizeof (tenfile), stdin);
    xoadauxuongdong (tenfile);
    f = fopen (tenfile, "wb");
    fwrite (&n, sizeof (n), 1, f);

    for (int i = 0; i < n; i ++)
    {
        fwrite (&ds[i], sizeof (SV), 1, f);
    }
    fclose (f);

}

void docfilenhiphan (SV ds[], int &n)
{
    char tenfile[100];
    FILE *f;
    printf ("\nNhap vao duong lien ket thu muc can doc: ");
    getchar();
    fgets (tenfile, sizeof (tenfile), stdin);
    xoadauxuongdong (tenfile);
    f = fopen (tenfile, "rb");
    fread (&n, sizeof (n), 1, f);

    for (int i = 0; i < n; i ++)
    {
        fread (&ds[i], sizeof (SV), 1, f);
    }
    fclose (f);

}
