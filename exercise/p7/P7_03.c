/*
p7_03.c
1から入力値までの奇数合計と偶数合計
*/

#include<stdio.h>

int main(void){
	int max,even,odd,i;
	even = 0;
	odd = 0;
	printf("max 入力ー＞");
	scanf("%d", &max);
	for(i=0;i<=max;i++){
		if(i%2==0){
			even+=i;	
		}else{
			odd += i;	
		}
	}
	printf("遇の値:%d", even);
	printf("\n");
	printf("奇の値:%d", odd);
	return 0;	
}