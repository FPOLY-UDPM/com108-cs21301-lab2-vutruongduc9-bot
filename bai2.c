/******************************************************************************
 * Họ và tên: [Trương Đức Vũ]
 * MSSV:      [PS49243]
 * Lớp:       [COM108]
 *****************************************************************************/

 // BÀI 2: XÂY DỰNG CHƯƠNG TRÌNH TÍNH CHU VI DIỆN TÍCH HCN 
// Input: Nhập vào từ bàn phím chiều dài và chiều rộng 
// Output: Hiển thị ra màn hình chu vi và diện tích của hình chữ nhật

#include <stdio.h>

int main(){
    int x,y ;
    x=15 ; y=20 ;
    int chu= 2*(x + y);
    int tich= x * y ;
    printf("tinh la %d\n", chu);
    printf("tinh la %d\n", tich);
    return 0 ;

}