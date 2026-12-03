//write your code here..
#include <stdio.h>
void main(){
	int number , x , i;
	i = 0;
	scanf("%d" , &number);
	if (number >= 10000 && number <= 99999){
		while (number>0){
			x = number%10;//getting the individual digits
			i = i+x;//adding up the values of x in a different variable as x is changing everytime the code runs
			number = number/10;//updating the number to the left quotient
		}
		printf("%d" , i);
	}
	else {
		printf("Invalid input");
	}
	}
