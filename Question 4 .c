#include<stdio.h>
int main(){
	int i,j;
	int seat[3][3]= {{1,0,1},{0,0,1},{1,1,0}};
	int available=0;
	for(i=0; i<3; i++){
		for(j=0; j<3; j++){
			if(seat[i][j]== 0){
				available++;
				printf("Available Seat: Row: %d, Seat number: %d\n", i+1,j+1);
		}
		}
		printf("\n");
	}
	printf("\n");
	printf("Total number of available seats: %d\n", available);
	return 0;
}
