#include<stdio.h>

int main (){
	
	int number = 12345;
	
	int sum = 0; // tong
	
	int digit ; // tam luu
	
	while (number > 0){
		
		digit = number % 5 ;
		
		sum = sum + number ;
		
		number = number / 10;
	}
	printf("tong chu so con lai: %d",sum);
	
	return 0;
		
}
	

    


