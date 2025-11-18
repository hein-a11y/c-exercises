/*
p7_08.c
2‚Â‚Ì’l‚ÌÅ‘åŒö–ñ”GCD
*/
#include<stdio.h>

int main(void){
	int a,b,ama;
	printf("a‚É’l“ü—Í=>");
	scanf("%d", &a);
	printf("b‚É’l“ü—Í=>");
	scanf("%d", &b);
	ama = a%b;
	while(ama!=0){
		a = b;
		b = ama;	
		ama = a%b;
	}
	printf("Å‘åŒö–ñ”=%d\n", b);
	return 0;	
}