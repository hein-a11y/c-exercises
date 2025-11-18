/*
p9_06.c
合格者番号を配列に入れる。
*/

#include<stdio.h>
#include<stdlib.h>

void rnd_set(int [],int,int,int);
void ary_out(int [], int);

int main(void){
	int bdr, cnt , i;
	int ten[10], gou[10];
	
	srand(time(NULL));
	rnd_set(ten, 10, 0, 100);
	
	
	printf("ボーダー値入力 →");
	scanf("%d", &bdr);
	cnt = 0;
	for(i = 0; i <= 9; i++) {
		if(ten[i] >= bdr) {
			gou[cnt] = i;
			cnt++;
		}
	}
	ary_out(ten,10);
	printf("合格番号配列出力\n");
	ary_out(gou,cnt);
	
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