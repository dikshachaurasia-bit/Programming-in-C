#include <stdio.h>

int main() {
	int row;
	scanf("%d" , &row);
	int arr[row][row];
	for(int i = 0 ; i < row; i++){
		for(int j = 0; j < row; j++){
			scanf("%d" , &arr[i][j]);
		}
	}
	for(int k = 0; k < row ; k++){
		for(int l = 0; l < row; l++){
			printf("%d " , arr[l][k]);
		}
		printf("\n");
	}
	return 0;
}
