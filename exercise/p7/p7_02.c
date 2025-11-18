/*
p7_02.c
2つの値の間の整数の合計を出力
*/

#include<stdio.h>

int main(void){
	int min, max,temp,sum;
	printf("最大値を入力ーー＞");
	scanf("%d", &max);
	printf("最小値を入力ーー＞");
	scanf("%d", &min);
	if(min>max){
		temp = max;
		max = min;
		min = temp;	
	}
	sum = 0;
	while(min<=max){
		sum += min;
		min += 1;	
	}
	printf("結果値=%d\n", sum);
	return 0;	
}