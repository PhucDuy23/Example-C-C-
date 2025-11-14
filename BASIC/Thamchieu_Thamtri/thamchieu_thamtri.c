/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
//Nếu tác động vào giá trị biến thì tác động vào tham chiếu
//Nếu muốn sử dụng giá trị của biến mà không làm thay đổi thì truyền vào tham trị v
#include <stdio.h>
#include <stdlib.h>
float giaiPTbac1(float *a, float *b)
{
    printf("Nhap a= ");
    scanf("%f",a);
    printf("Nhap b= ");
    scanf("%f",b);
    float res;
    if(*a==0)
    {
        if(*b==0)
        {
            printf("Phương trình có vsn");
        }
        else{
            printf("Phương trình vô nghiệm");
        }
    }
    else{
        res=-*b/(*a);
    }
    return res;
}
void main()
{
   float kq;
   float a,b;
   kq= giaiPTbac1(&a,&b);
   printf("Nghiem cua PT la x=%f", kq);
}