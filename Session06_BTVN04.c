#include <stdio.h>

int main(){
	int i,N;
	printf("Nhap so nguyen duong tu 1-10: ");
	scanf("%d",&N);
	if(N<1||N>10){
		printf("Vui long nhap so tu 1-10!");
		return 0;
	}
	printf("--- Bang cuu chuong %d ---\n",N);
    for(i=1;i<=10;i++){
		printf("%d x %d = %d\n",N,i,N*i);
	}
	return 0;
}
