/*
p7_Ext9.c
5Œ…‚Ì³‚Ì®”‚ªu‚¼‚ë–Úv‚©
*/
#include <stdio.h>

int main(void){
	int a,res,div,check;
	check = 0;
	div = 0;
	printf("5Œ…‚Ì³‚Ì®”‚ğ“ü—Í‚µ‚Ä:");
	scanf("%d", &a);
	res=a%10;
	while(a>0){
		div = a % 10;
		if(res!=div){
			check = 1;
			a = 0;	
		}
		a /= 10;
	}
	if(check == 0){
		printf("‚¼‚ë–Ú");	
	}else{
		printf("‚¼‚ë–Ú‚Å‚Í‚È‚¢B");	
	}
	return 0;	
}