#include<stdio.h>
//question 4

int main(){
	int booked[3][3]={{1,0,1},{0,0,1},{1,1,0}};
	int i, j, available=0, row, column;
	
	for (i=0; i<3; i++){
		for (j=0; j<3; j++){
			if (booked[i][j]==0){
				available++;
				printf("Seat available at row: %d, number: %d\n", i+1, j+1);
			}
		}
	}
	printf("Total available seats are: %d",available);
	
	return 0;
}
