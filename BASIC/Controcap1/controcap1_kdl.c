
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
    unsigned char mang[10] = {0x01,0x02,0x03,0x04,0x05,0x06,0x07,0x08,0x09,0x0A};
   
    unsigned char *pt;
    //khai báo kiểu dữ liệu trùng với kdl của vùng nhớ mà nó troe đến
    pt = &mang[0];
    *pt=0xAB;
    printf("%02x",*pt);
    
    return 0;
}