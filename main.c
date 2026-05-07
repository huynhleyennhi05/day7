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
