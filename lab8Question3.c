#include <stdio.h>
#include <math.h>
int main(){
	float arr[2][3][4]={{1.1,2.4,3.5,4.2,-5.6,6.1,7.9,-8.3,9.8,10.4,11.1,-12.7},{13.1,14.5,15.2,16.8,-17.1,18.6,-19.3,20.5,21.7,-22.1,23.3,24.9}};
	int i,j,k;
	
	for(i=0;i<2;i++){
		for(j=0;j<3;j++){
			for(k=0;k<4;k++){
				printf("%.1f\t",arr[i][j][k]);
			}
			printf("\n");
		}
		printf("\n");
	}
	 printf("\nUpdated\n");
	for(i=0;i<2;i++){
		for(j=0;j<3;j++){
			for(k=0;k<4;k++){
				if(arr[i][j][k]<0){
					arr[i][j][k]=fabs(arr[i][j][k]);	
				}
			}
		}
	}
	for(i=0;i<2;i++){
		for(j=0;j<3;j++){
			for(k=0;k<4;k++){
				printf("%.1f\t",arr[i][j][k]);
			}
			printf("\n");
		}
		printf("\n");
	}
	
	return 0;
}
