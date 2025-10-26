#include <stdio.h>
int main(){
	
	int original[5][4]={1,23,47,59,2,26,38,47,3,75,35,56,4,87,26,49,5,56,78,95},transpose[4][5],i,j;
	printf("This is original\n");
	for(i=0;i<5;i++){
		for(j=0;j<4;j++){
			printf("%d\t",original[i][j]);
		}
		printf("\n");
	}	
	for(i=0;i<5;i++){
		for(j=0;j<4;j++){
			transpose[j][i]=original[i][j];
		}
	}
	printf("\nThis is transpose\n");
	for(i=0;i<4;i++){
		for(j=0;j<5;j++){
			printf("%d\t",transpose[i][j]);
		}
		printf("\n");
	}
	
	return 0;
}
