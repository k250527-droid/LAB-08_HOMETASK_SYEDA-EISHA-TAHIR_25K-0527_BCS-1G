#include<stdio.h>
///question 1

int main(){
	int class[3][4]={{85,92,78,90},{88,76,95,84},{90,85,88,92}};
	float avg;
	int total=0, i, j;
	
	for (i=0; i<3; i++){
		for (j=0; j<4; j++){
			total=total+class[i][j];
		}
		avg=(float)total/4;
		printf("Average for Class %d is: %.2f\n", i+1, avg);
		total=0;
	}
	
	return 0;
}
