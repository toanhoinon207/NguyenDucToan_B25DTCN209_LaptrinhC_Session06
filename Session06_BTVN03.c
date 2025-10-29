#include <stdio.h>

int main(){
    int N,i,sum=0;
    printf("Nhap so nguyen duong N: ");
    scanf("%d",&N);
    if(N<=0){
        printf("Vui long nhap mot so nguyen duong!");
        return 0;
    }
    for(i=1;i<=N;i++){
        sum+=i;
    }
    printf("Tong: %d",sum);
    return 0;
}

