/*
p7_01.c
1から入力値までの合計

*/

#include<stdio.h>

int main(void){
	int i,sum, a;
	printf("整数値を入力-->");
	scanf("%d", &a);
	i=1;
	sum = 0;
	while(i<=a){
		sum+=i;
		i+=1;	
	}
	printf("sumの値=%d\n", sum);
	
	return 0;
	
}