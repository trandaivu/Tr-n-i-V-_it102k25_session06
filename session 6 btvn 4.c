#include <stdio.h>

int main (){
	int n,i;
	
	do {
		printf("nhap so nguyen n :");
		scanf("%d",&n);
		
		if (n<1||n>10){
			printf("nhap lai so nguyen n ");
			
		}						
	}while(n<1||n>10);
	printf("bang khuu chuong cua %d\n ");
	for (i=1;i<=10;i++)
	printf("%d * %d = %d\n",n,i,n*i);
	
	return 0;
	
}
