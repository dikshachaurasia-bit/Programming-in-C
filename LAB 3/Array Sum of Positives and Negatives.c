#include<stdio.h>
int main(){
	int n,sum_neg = 0,sum_pos =0;
	scanf("%d" , &n);
	int arr[n];
	for(int i = 0; i < n; i++){
		scanf("%d" , &arr[i]);
		if(arr[i] > 0){
			sum_pos = sum_pos + arr[i];
		}
		else{
			sum_neg = sum_neg +arr[i];
		}
	}
	printf("%d\n", sum_pos);
	printf("%d\n", sum_neg);
	return 0;
}
