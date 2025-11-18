/*
p7_04.c
0から100を繰り返し入力し合計を求める
*/

#include<stdio.h>

int main(void){
	int num,sum;
	sum = 0;
	printf("numに値入力ー＞");
	scanf("%d",&num);
	while(num!=-1){
		sum += num;
		printf("numに値入力ー＞");
		scanf("%d",&num);
	}
	printf("合計=%d\n",sum);
	return 0;
}