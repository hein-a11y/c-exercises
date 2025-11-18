/*
p9_07.c
10個の数の平均値に対し+,-10の範囲のデータ数を出力。
*/

#include<stdio.h>
#include<stdlib.h>

void rnd_set(int [],int,int,int);
void ary_out(int [], int);

int main(void){
	int cnt,sum,i,avg,max,min,ten[10];
	
	cnt = 0;
	sum = 0;
	
	srand(time(NULL));
	rnd_set(ten, 10, 0, 100);
	ary_out(ten, 10);
	
	for(i = 0;i<10;i++){
		sum = ten[i] + sum;	
	}
	avg = sum/10;
	max = avg + 10;
	min = avg -10;
	
	for(i = 0; i <= 9; i++) {
		if(ten[i]<=max && ten[i] >= min){
			cnt = cnt+1;	
		}
	}
	printf("平均値:%d,%d,%d\n",avg,max,min);
	printf("平均値に対し+,-10の範囲のデータ数%d\n", cnt);
	
	return 0;
}

void rnd_set(int ary[], int n, int min, int max)
{
	int i;
	for(i=0;i<n;i++){
		ary[i]=rand()/ 32768.0 * (max-min+1)+min;
	}
}
void ary_out(int ary[],int n){
	int i;
	for(i = 0; i < n; i++){
		printf("ary[%d]=%d\n", i,ary[i]);	
	}	
}