#include <stdio.h>
	int main() {
	
	int sales1[2][4]={1,2,3,4,5,6,7,8},sales2[2][4]={11,12,13,14,15,16,17,18},sum[2][4],i,j;
	
	printf("Sales in Quarter 1\n");
	for(i=0;i<2;i++){
		for(j=0;j<4;j++){
			printf("%d ",sales1[i][j]);
		}
		printf("\n");
	}
	printf("\nSales in Quarter 2\n");
	for(i=0;i<2;i++){
		for(j=0;j<4;j++){
			printf("%d ",sales2[i][j]);
		}
		printf("\n");
	}
	for(i=0;i<2;i++){
		for(j=0;j<4;j++){
			sum[i][j]=sales1[i][j]+sales2[i][j];
		}
	}
	printf("\nTotal Sales in Half Year\n");
	for(i=0;i<2;i++){
		for(j=0;j<4;j++){
			printf("%d ",sum[i][j]);
		}
		printf("\n");
	}

	return 0;
}


