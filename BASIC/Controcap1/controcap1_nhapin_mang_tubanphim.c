/******************************************************************************
Viết hàm sử dụng con trỏ để nhập và in ra 1 mảng có số phần tử nhập từ bàn phím
*******************************************************************************/
#include <stdio.h>
#include <string.h>
void nhapmang( int *mang, int *sopt)
{
    printf("Nhap so phan tu:");
    scanf("%d", sopt);
    for(int i=0;i<*sopt;i++)
    {
        printf("mang[%d] = ",i);
        scanf("%d", mang);
        mang++;
    }
}
void inmang(int*mang, int sopt)
{
    for(int i=0;i<sopt;i++)
    {
        printf("mang[%d] = ", i, *mang);
        mang++;
    }
}

int main()
{
    int mang[50], sopt;
    nhapmang(mang, &sopt);
    inmang(mang,sopt);
}