#include <stdio.h>
int main(){
    //bai 1: xay dung chuong trinh +-2 so
    printf(" bai 1 xay dung chuong trinh 2 so\n");
    int x,y,tong,hieu;
    printf("nhap so thu nhat: ");
    scanf("%d", &x);
    printf("nhap so thu hai: ");
    scanf("%d", &y);
    tong = x + y;
    hieu = x - y;
    printf("tong = %d\n", tong);
    printf("hieu = %d", hieu);
return 0;
}
