/******************************************************************************


*******************************************************************************/
#include <stdio.h>

int main()
{
    int x=1000;
    int *pt;
    
    //unsigned char *pt; kết quả chỉ lấy 1 byte
    
    //&pt: địa chỉ con trỏ trên RAM
    // pt: địa chỉ con trỏ đến trên RAM
    // *pt: giá trị tại vùng địa chỉ con trỏ trỏ đến trên RAM
    pt=&x;
    
    printf("&x = %d\n", &x);
    printf("&pt = %d\n", &pt);
    printf("pt = %d\n", pt);
    printf("*pt = %d\n", *pt);

    return 0;
}