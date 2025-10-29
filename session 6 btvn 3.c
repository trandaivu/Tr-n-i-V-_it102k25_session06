#include <stdio.h>

int main (){
	int i;
	int n , sum = 0;
	printf("nhap so nguyen n : ");
	scanf("%d",&n);
	
	for( i = 1 ; i <= n; i++) {
		sum += i;  
		
	}
	printf("sum = %d\n", sum);
	
	return 0;
}
