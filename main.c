//Viết chương trình yêu cầu người dùng nhập vào một số nguyên dương N (với 1 <= N <= 9).
//Nếu người dùng nhập sai (ví dụ số âm hoặc lớn hơn 9), in ra thông báo lỗi: "Gia tri khong hop le!" và kết thúc chương trình.
//Nếu nhập đúng, chương trình sẽ in ra bảng cửu chương của số N đó.

#include <stdio.h>

int main(void) {
    int n;
    printf("nhap so n(1-9):");
    scanf("%d",&n);
    if (n<1||n>9) {
        printf("Gia tri khong hop le ");
        return 0;
    }
printf(" bang cuu chuong %d:\n",n);
    for (int i=1;i<=10;i++) {
        printf("%d*%d=%d\n",n,i,n*i);
    }
    return 0;
}

