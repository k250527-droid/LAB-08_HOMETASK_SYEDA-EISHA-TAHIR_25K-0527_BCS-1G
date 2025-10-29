#include<stdio.h>
//question 3

int main(){
	int image[4][4]={{1,0,1,0},{0,1,0,1},{1,1,0,0},{0,0,1,1}};
	int i,j, white=0;
	
	for (i=0; i<4; i++){
		printf("{");
		for (j=0; j<4; j++){
			printf("%d ",image[i][j]);
			if (image[i][j]==1){
				white++;
			}
		}
		printf("}");
	
		printf("     ");
	
		printf("{");
		for (j=0; j<4; j++){
			if (image[i][j]==1){
				image[i][j]=0;
			}
			else{
				image[i][j]=1;
			}
			printf("%d ",image[i][j]);
		}
		printf("}\n");
	}
	printf("The number of white pixels in orignal image: %d", white);
	
	return 0;
}
