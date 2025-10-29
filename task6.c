#include<stdio.h>
//question 6

int main(){
	int i, j;
	
	for (i=1; i<=5; i++){
		for (j=1; j<=5-i; j++){
			printf("  ");
		}
		for (j=1; j<=i; j++){
			printf("* ");
		}
		printf("   |   ");//3 spaces both side
		
		for (j=1; j<=5-i; j++){
			printf("  ");
		}
		for (j=1; j<=i; j++){
			printf("%d ", j);
		}
		printf("   |   ");//3 spaces both side
		
		for (j=1; j<=5-i; j++){
			printf("  ");
		}
		char alphabet;
		for (alphabet='A'; alphabet<'A'+i; alphabet++){
			printf("%c ", alphabet);
		}
		printf("\n\n");
	}
	
	return 0;
}
