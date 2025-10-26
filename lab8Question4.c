#include <stdio.h>
int main(){
	
	int row,col,i,j,count0=0,count=0;
	printf("Enter the number of rows of the matrix : ");
	scanf("%d", &row);
	printf("Enter the number of columns of the matrix : ");
	scanf("%d", &col);
	int matrix[row][col];
	for(i=0;i<row;i++){
		for(j=0;j<col;j++){
			printf("Enter the value for position (%d,%d) of matrix : ",i+1,j+1);
			scanf("%d", &matrix[i][j]);
		}
	}
	printf("\n");
	for(i=0;i<row;i++){
		for(j=0;j<col;j++){
		printf("%d\t",matrix[i][j]);
		}
		printf("\n");
	}
	printf("\n");
	for(i=0;i<row;i++){
		for(j=0;j<col;j++){
			if(matrix[i][j]==0){
				count0 ++;
			}
		}
	}	
	if(count0>(row * col) / 2){
		printf("It is a sparse matrix");
	}
	else{
		printf("It is not a sparse matrix");
	}
	
	return 0;
}
