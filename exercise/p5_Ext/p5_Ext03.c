/*
p5_Ext03.c
3桁の整数をハイフォンで分ける

*/
#include<stdio.h>

int main(){
	int num,h,d,n;
	
	printf("3桁の整数を入力ー＞");
	scanf("%d",&num);
	
	h = num / 100;
	d = (num%100)/10;
	n = num % 10;
	
	printf("ハイフォンで分けた結果：%d-%d-%d\n",h,d,n);
}