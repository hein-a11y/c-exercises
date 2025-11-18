/*
p7_07.c
2‚Â‚Ì“ü—Í’l‚ÌÅ¬Œö”{”
*/
#include<stdio.h>

int main(void){
	int a,b,ma,mb;
	printf("a‚É’l“ü—Í=>");
	scanf("%d", &a);
	printf("b‚É’l“ü—Í=>");
	scanf("%d", &b);
	ma = a;
	mb = b;
	while(a!=b){
		if(a<b){
			a = a+ma;	
		}else{
			b = b+mb;	
		}
	}
	printf("Å¬Œö”{”=%d\n", a);
	return 0;	
}