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
///////////////////////////////////////////////
void inmang(unsigned char mang[], int sophantu)
{
    for(int i=0;i<sophantu;i++)
    {
        printf("mang[%d]=%d\n",i,mang[i]);
    }
}
////////////////////////////////////////////////
// 1 2 3 4 5 6 7 8 9 10
int timMAX(unsigned char mang[], int sophantu)
{
    int max= mang[0];
    for(int i=1;i<sophantu;i++)
    {
        if(max<mang[i])
        {
            max=mang[i];
        }
    }
    return max;
}
////////////////////////////////////////////////////
void hoandoivitri(unsigned char *x, unsigned char *y)
{
    unsigned char z;
    if(*x<*y)
    {
        z=*x;
        *x=*y;
        *y=z;
    }
}
/////////////////////////////////////////////////////
void sapxepGiamdan(unsigned char mang[], int sophantu)
{
    for(int i=0;i<sophantu;i++)
    {
        for(int j=i+1;j<sophantu;j++)
        {
            hoandoivitri(&mang[i],&mang[j]);
        }
    }
}
/////////////////////////////////////////////////////
void xoaphantuMang(unsigned char mang[], int sophantu, int index)
{
    for(int i=index;i<sophantu-1;i++)
    {
        mang[i]=mang[i+1];
    }
}
int main()
{
    unsigned char mang1chieu[100];
    int sophantu;
    nhapmang(mang1chieu, &sophantu);
    xoaphantuMang(mang1chieu,sophantu,0);
    inmang(mang1chieu,sophantu-1);
    return 0;
}