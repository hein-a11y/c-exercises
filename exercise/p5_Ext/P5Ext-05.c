/*P5Ext-05.c*/

#include <stdio.h>

int main(){
	int A,B,temp;
	char result;
	printf("A+>");
	scanf("%d",&A);
	printf("B????");
	scanf("%d",&B);
	result='O';
	if(A < B){
		temp=A;
		A=B;
		B=temp;
	}
	if(B < 60){
		result='N';
	}else if(A >= 80){
		result='E';
	}
	if(result== 'E'){
		printf("Excellent");
	}else if(result == 'N'){
		printf("NOT PASS");	
	}else {
	    printf("ordinary");
	}

	
	return 0;
	
}