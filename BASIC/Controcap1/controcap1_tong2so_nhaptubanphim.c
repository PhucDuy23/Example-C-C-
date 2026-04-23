/******************************************************************************
Viết hàm sử dụng con trỏ đê trả về tổng 1 số thập phân từ bàn phím
*******************************************************************************/
#include <stdio.h>
#include <string.h>
int tong2so( int*a, int*b )
{
    printf("Nhap a:");
    scanf("%d",a);
    printf("Nhap b:");
    scanf("%d",b);
    return (*a)+(*b);
}
int main()
{
    int x,y;
    int res=tong2so(&x,&y);
    printf("Tong 2 so %d + %d = %d", x, y, res);
    return 0;
}