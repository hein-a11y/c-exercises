/*
p7_Ext4.c
2‚Â‚Ì’l‚ÌŠÔ‚Ì3‚Ì”{”
*/
#include<stdio.h>

int main(void){
	int a,b,temp;
	
	printf("a‚É’l“ü—Í=>");
	scanf("%d", &a);
	printf("b‚É’l“ü—Í=>");
	scanf("%d", &b);
	if(a<b){
		temp = a;
		a = b;
		b = temp;	
	}
	while(b<=a){
		if(b%3==0){
			printf("%d\n",b);	
		}
		b+=1;
	}
	
	return 0;	
}