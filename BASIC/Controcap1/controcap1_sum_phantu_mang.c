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
int tinhtong(int *mang, int sopt)
{
    int sum=0;
    while(sopt--)//so sánh với không
    {
        sum += *mang;
        mang++;
    }
    return sum;
}
int main()
{
    int mang[50], sopt;
    nhapmang(mang, &sopt);
    int sum=tinhtong(mang,sopt);
    printf("Tong = %d",sum);
}