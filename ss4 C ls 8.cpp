#include <stdio.h>

int main () {
	int a;
	int b;
	int c;
	printf("nhap canh a:");
	scanf("%d",&a);
	printf("nhap canh b:");
	scanf("%d",&b);
	printf("nhap canh c:");
	scanf("%d",&c);
	
	if((a+b>c) && (a+c>b) && (b+c>a ) && (a>0 && b>0 && c>0 ) ) {
		printf("la 3 canh tam giac");
	}else {
		printf("khong phai 3 canh tam giac");
	}
}
