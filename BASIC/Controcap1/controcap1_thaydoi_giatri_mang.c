/******************************************************************************
Mối quan hệ giữa con trỏ và mảng
*pt tương ứng p[0]
*(p+1) tương ứng p[1]
*******************************************************************************/
#include <stdio.h>
#include <string.h>
int main()
{
    int mang[12]={0x01,0x02,0x03,0x04,0x05,0x06,0x07,0x08,0x09,0x0A,0x0B,0x0C};
    int *pt=mang;
    
    for(int i=0;i<10;i++)
    {
        *pt=*pt+10;
        printf("Mang[%d]=%d\n",i,*pt);
        pt++;
    }
    return 0;
}