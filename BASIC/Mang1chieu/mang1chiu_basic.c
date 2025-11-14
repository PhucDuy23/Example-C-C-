/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
//Nếu tác động vào giá trị biến thì tác động vào tham chiếu
//Nếu muốn sử dụng giá trị của biến mà không làm thay đổi thì truyền vào tham trị v
#include <stdio.h>
#include <stdlib.h>
void nhapmang(unsigned char mang[], int *sophantu)
{
    printf("Nhap so phan tu:");
    scanf("%d", sophantu);
    
    for(int i=0;i<*sophantu;i++)
    {
        printf("Mang[%d]=",i);
        scanf("%d", &mang[i]);
    }
}
void inmang(unsigned char mang[], int sophantu)
{
    for(int i=0;i<sophantu;i++)
    {
        printf("mang[%d]=%d\n",i,mang[i]);
    }
}
int main()
{
    unsigned char mang1chieu[100];
    int sophantu;
    nhapmang(mang1chieu, &sophantu);
    inmang(mang1chieu, sophantu);
    return 0;
}