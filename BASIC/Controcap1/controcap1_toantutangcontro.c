
/* Toán tử tăng giảm con trỏ*/
#include <stdio.h>

int main()
{ 
    unsigned char mang[10]={1,2,3,4,5,6,7,8,9,10};
    
    unsigned char *pt;
    pt = mang;//tên mảng là địa chỉ của mảng có thể viết pt=&mang[0]
    //có thể trỏ tới bất kì vùng nà trên RAM
    //pt=pt + 2;//nhảy sang phần tủ tiếp theo
    for(int i=0;i<10;i++)
    {
        printf("%d ", *pt);
        pt = pt + 1;
    }
    
    return 0;
}