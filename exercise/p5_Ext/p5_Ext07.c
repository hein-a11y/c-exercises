/*
p5_Ext07.c
“ñ‚Â‚Ì“ü—Í’l‚Ì·‚ª‘å‚«‚¢‚©¬‚³‚¢o—Í

*/
#include<stdio.h>

int main(){
	int a,b,d,temp;
	
	printf("®”‚ğ“ü—Í:");
	scanf("%d",&a);
	
	printf("®”‚ğ“ü—Í:");
	scanf("%d",&b);
	
	if(a < b){
		temp = a;
		a = b;
		b = temp;	
	}
	
	d = a - b;
	
	if(d >= 100){
		printf("·‚ª‘å‚«‚¢");	
	}else{
		printf("·‚ª¬‚³‚¢");	
	}
	
	return 0;	
}

