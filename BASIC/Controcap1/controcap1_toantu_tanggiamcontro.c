/******************************************************************************
Tại sao pt=pt+1 không tăng lên một đơn vị mà lại tăng lên 1byte?
Nó sẽ nhảy là phần tử tiếp theo(Nếu char thì sẽ tăng lên 1byte, còn int thì sẽ tăng lên 4byte)
Toán tử tăng giảm con trỏ là nhảy sang phần tử liền kề

*******************************************************************************/
#include <stdio.h>
#include <string.h>
int main()
{
    int mang[10]={1,2,3,4,5,6,7,8,9,10};
    int *pt;
    pt = mang;
    
    for(int i=0;i<10;i++)
    {
        printf("%d",*pt);
        printf("pt = %d\n",pt);
        pt = pt + 1;
    }
    return 0;
}