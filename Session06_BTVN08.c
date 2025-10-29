#include <stdio.h>

int main(){
    int a,b;
    printf("Nhap so nguyen duong thu nhat: ");
    scanf("%d",&a);
    printf("Nhap so nguyen duong thu hai: ");
    scanf("%d",&b);
    if(a<=0||b<=0){
        printf("Vui long nhap hai so nguyen duong!\n");
        return 0;
    }
    int x=a,y=b;
    while(x!=y){
        if(x>y){
            x=x-y;
        }else{
            y=y-x;
        }
    }
    int BCNN;
    BCNN=a*b/x;
    printf("Boi chung nho nhat (BCNN) cua %d va %d la: %d\n",a,b,BCNN);
    return 0;
}

