//mảng hai chiều là tập hợp các mảng 1 chiều được xếp liền kề nhau trên thanh RAM
//cú pháp:kieu_du_lieu ten_mang [x][y] x là hàng y là cột
#include <stdio.h>
#include <string.h>
void nhapmanghaichieu(unsigned char mang[][50], int *row,int *col)
{
    printf("Nhap hang: ");
    scanf("%d", row);
    printf("Nhap cot: ");
    scanf("%d", col);
    
    printf("Nhap mang 2 chieu\n");
    //Nhập mảng
    for(int i=0;i<*row;i++)
    {
        for(int j=0;j<*col;j++)
        {
            printf("mang[%d][%d]=",i,j);
            scanf("%d", &mang[i][j]);
        }
    }
}
void inmanghaichieu(unsigned char mang[][50], int row, int col)
{
    printf("In mang 2 chieu\n");
    //In mảng
    for(int i=0;i<row;i++)
    {
        for(int j=0;j<col;j++)
        {
            printf("%02d ", mang[i][j]);
        }
        printf("\n");
    }
}
int main()
{
    unsigned char mang[50][50];
    int hang,cot;
    nhapmanghaichieu(mang,&hang,&cot);
    inmanghaichieu(mang,hang,cot);
    return 0;
}