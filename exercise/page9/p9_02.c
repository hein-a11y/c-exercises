/*
p9_02.c
“ü—Í’l‚ÌŠÔ‚ÌŒ”‚ğcount ‚·‚éB
*/

#include <stdio.h>
#include <stdlib.h>

int main(void){
	int a,b,temp,data,i;
	int arr[10];
	data = 0;
	srand(time(NULL));
	
	for(i = 0; i<= 9; i++){
		arr[i] = rand() / 32768.0 * 101;	
	}
	
	for(i = 0; i<= 9; i++){
		printf("arr[%d]=%d\n", i,arr[i]);	
	}
	printf("a‚ğ“ü—Í‚µ‚Ä:");
	scanf("%d", &a);
	printf("b‚ğ“ü—Í‚µ‚Ä:");
	scanf("%d", &b);
	
	if(a <b){
		temp = a;
		a = b;
		b = temp;	
	}
	for(i=0; i<=9;i++){
		if(arr[i]>=b){
			if(arr[i]<=a){
				data += 1;	
			}
		}
	}
	printf("“ü—Í’lˆÈ“à‚ÌŒ”=%d\n", data);
	
	return 0;	
}