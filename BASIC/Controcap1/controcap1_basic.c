
/* Con trỏ cấp 1
<kiểu dữ liệu>*<tên biến> dấu * trước tên biến là ký hiệu báo cho trình biên dịch biết ta đang khai báo biến con trỏ
Kiểu dữ liệu có thể là: void, chả, int, float, double
KHAI BÁO CON trỏ
int *p; //khai báo con trỏ p để trỏ tới biến kiểu số nguyên
int *p, val; //khia báo con trỏ p kiểu int biến val kiểu int
float *p; // khai báo con trỏ ddeerr trỏ tới biến kiểu số thực
char *p; //khai báo con trỏ để trỏ tới biến kiểu ký tự*/
#include <stdio.h>

int main()
{ 
    int x=20;
    printf("dia chi cua x=%d\n",&x);
    printf("gia chi cua x=%d\n",x);
    
    int *pt;
    pt=&x;
    //*pt=x
    //pt=&x
    //int *pt=&x;
    //pt: vùng địa chỉ con trỏ trỏ đến
    //*pt: giá trị tại vùng địa chỉ comn trỏ trỏ tới
    *pt=100;
    printf("gia chi cua x=%d\n",*pt);
    printf("dia chi cua x=%d\n",x);
    return 0;
}