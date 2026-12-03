#include<stdio.h>
void main(){
	int rows, cols;
	printf("Enter no of rows, columns: ");
	scanf("%d %d" , &rows ,&cols);
	int arr[rows][cols];
	printf("Enter elements of matrix:\n");
	for(int i = 0; i < rows; i++){
		for(int j = 0; j < cols; j++){
			scanf("%d" , &arr[i][j]);
		}
	}
	int flag = 1;//always a square matrix
	if(rows == cols){
		for(int i = 0; i < rows; i++){
			for(int j = i + 1; j < cols; j++){
				if(arr[i][j] != 0){
					flag = 0; //declares the intialization false;
				}
				else{
					continue;
				}
			}
		}
		if(flag == 1){
			printf("Lower triangular matrix\n");
		}
		else{
			printf("Not a lower triangular matrix\n");
		}
		}
	else{
		printf("Matrix must be square matrix\n");
	}
}


