//mảng hai chiều là tập hợp các mảng 1 chiều được xếp liền kề nhau trên thanh RAM
//cú pháp:kieu_du_lieu ten_mang [x][y] x là hàng y là cột
#include <stdio.h>
#include <string.h>
#define SENSOR_NUMBER 10
#define DAYS          31    
int nhietdocambien[SENSOR_NUMBER][DAYS];

void nhapdulieu(int sensor_index, int day, int value)
{
    nhietdocambien[sensor_index-1][day-1] = value;
}

int docdulieu(int sensor_index, int day)
{
    return nhietdocambien[sensor_index-1][day-1];
}
int main()
{
    nhapdulieu(1,1,28);
    int temp = docdulieu(1,1);
    printf("nhiet do cua sensor %d ngay %d la %d",1,1,temp);
    return 0;
}