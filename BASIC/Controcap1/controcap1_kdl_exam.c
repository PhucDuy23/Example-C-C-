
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
    int x=1000; //0x3e8
    
    int *pt = &x;
    printf("%02x\n", *pt);
    printf("%02x\n", *(pt+1));
    printf("%02x\n", *(pt+2));
    printf("%02x\n", *(pt+3));
    
    return 0;
}