/******************************************************************************
 * Họ và tên: [Trương Đức Vũ]
 * MSSV:      [PS49243]
 * Lớp:       [COM108]
 *****************************************************************************/

// BÀI 3: XÂY DỰNG CHƯƠNG TRÌNH TÍNH CHU VI DIỆN TÍCH HÌNH TRÒN 
// Input: Nhập vào bán kính của đường tròn 
// Output: Hiển thị ra màn hình chu vi và diện tích của hình tròn

#include <stdio.h>

int main(){
    int bankinh;
 int chuvi;
 int dientich;
 printf("bankinh:");
 scanf("%d", &bankinh);
 dientich= bankinh * bankinh * 3,14;
 chuvi= bankinh * 2 * 3.14 ;
 printf("Dien tich la: %d\n", dientich);
 printf("Chuvi la: %d\n", chuvi);
 return 0;


}