/*
p7_06.c
0から100までの値を繰り返し入力し、合計値、平均値、最高値を出力
*/
#include<stdio.h>

int main(void){
	int data,sum,avg,max,cnt;
	sum=0;
	avg = 0;
	cnt = 0;
	printf("dataに値入力=>");
	scanf("%d", &data);
	max = data;
	while(data!=-1){
		if(data>max){
			max = data;	
		}
		sum += data;
		cnt += 1;
		printf("dataに値入力=>");
		scanf("%d", &data);
	}
	if(cnt>0){
		avg = sum/cnt;
		printf("合計値=%d\n", sum);	
		printf("平均値=%d\n", avg);	
		printf("最高値=%d\n", max);	
	}
	
	return 0;	
}