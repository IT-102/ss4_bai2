#include <stdio.h>

int main (){
    int n;
    printf("nhap so nguyen can kiem tra: ");
    scanf("%d",&n);
    if (n%2==0){
        printf("so vua nhap la so chan");
    }else {
        printf("so vua nhap la so le");
    }

    return 0 ;
}