#include<stdio.h>
int main(){
	char i,s,j;
	for( i=65;i<=90;i++){
		for( s=90; s>i; s--){
            printf(" ");
        }
		for ( j=65;j<=i;j++){
			printf("%c ",j);
		}
		printf("\n");
	}
	return 0;
}
