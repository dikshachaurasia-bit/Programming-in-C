#include<stdio.h>
#include<math.h>
int main(){
	int n;
	printf("Enter the number of values: ");
	scanf("%d" , &n);
	float arr[n];
	printf("Enter values : ");
	for(int i = 0; i < n; i++){
		scanf("%f" , &arr[i]);
	}
	float mean =0.0;
	float sum;
	for(int i = 0; i < n; i++){
		sum = sum + arr[i];
	}
	mean = sum/n;
	float var = 0.0;
	for(int i = 0; i < n; i++){
		var = var + ((arr[i] - mean)*(arr[i] - mean))/n;
	}
	float deviation = sqrt(var);
	printf("Mean = %.2f\n", mean);
	printf("Variance = %.2f\n", var);
	printf("Deviation = %.2f\n", deviation);
	} 
