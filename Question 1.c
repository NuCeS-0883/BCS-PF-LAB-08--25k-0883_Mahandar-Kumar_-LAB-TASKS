#include<stdio.h>
int main(){
	int i,j;
    int marks[3][4]= {{85,92,78,80},
                         {88,76,95,84},
                         {90,85,88,92}};
    for(i=0; i<3; i++){
        printf("Class %d: ", i+1);
        for(j=0; j<4; j++){
            printf("%d ", marks[i][j]);  
            }
            printf("\n");
    }
    for(i=0; i<3; i++){
        int sum=0;
        for(j=0; j<4; j++){
            sum+=marks[i][j];
        }
    float average= sum/4.0;
    printf("Average marks of class %d is %.2f\n", i+1,average);
    }
    return 0;
}
