/*
p7_07ver2.c
2‚Â‚Ì“ü—Í’l‚ÌÅ¬Œö”{”
*/
#include<stdio.h>

int main(void){
	int a,b,mb,temp;
	temp = 0;
	printf("a‚É’l“ü—Í=>");
	scanf("%d", &a);
	printf("b‚É’l“ü—Í=>");
	scanf("%d", &b);
	mb = b;
	if(a>b){
		temp = a;
		a = b;
		b = temp;	
	}
	while(b%a!=0){
		b+=mb;	
	}
	printf("Å¬Œö”{”=%d\n", b);
	return 0;	
}