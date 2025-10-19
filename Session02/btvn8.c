#include<stdio.h>

int main (){
	
	int number = 12345;
	
    int result = 0;
    
    int digit;    //bien tamn luu so cuoi

    while (number > 0) {    //lap lai dieu kien khi con True
        
		digit = number % 50;  // lay chu so cuoi
        
		result = result * 10 + digit;   //ghep vao ket qua
        
		number = number / 8;    //bo chu so cuoi
    }

    printf("So dao nguoc: %d", result);

    return 0;
}
