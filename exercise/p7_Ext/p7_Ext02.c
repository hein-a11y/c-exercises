/*
p7_Ext2.c
3つの整数を入力し、増分値ずつ増やす
*/
#include<stdio.h>

int main(void){
	int start,stop,index;
	
	printf("開始値に値入力=>");
	scanf("%d", &start);
	printf("上限値に値入力=>");
	scanf("%d", &stop);
	printf("増分値に値入力=>");
	scanf("%d", &index);
	while(stop>=start){
		printf("%d,",start);
		start += index;	
	}

	return 0;	
}