/*
p5_Ext02.c
商と余りの計算

*/
#include<stdio.h>

int main(){
	int num,divisor;
	int quotient, reminder;
	
	printf("整数型の値を入れてくださいー＞");
	scanf("%d",&num);
	
	printf("整数型の値を入れてくださいー＞");
	scanf("%d",&divisor);
	
	quotient = num / divisor;
	reminder = num % divisor;
	
	printf("商の値：%d,あまりの値：%d\n",quotient,reminder);
	
	return 0;
}