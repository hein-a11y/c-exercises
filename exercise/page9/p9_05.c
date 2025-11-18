/* 
P9_05.c
国語、数学、英語の合計点数で210以上の人数
*/
#include<stdio.h>
#include <stdlib.h>

/*配列に対する乱数地設定の関数プロトタイプ宣言
	第1引数：乱数設定配列
	第2引数：要素数
	第3引数：設定値の下限
	第4引数：設定値の上限
*/
void rnd_set(int[], int, int, int);
/*配列（整数型）の内容値を出力する関数のプロトタイプ宣言
	第1引数：出力配列
	第2引数：要素数
*/
void ary_out(int[],int);

int main(void){
	int eng[10],kok[10],maths[10],sum[10];
	int i,cnt;
	char rank[10];
	cnt = 0;

	srand(time(NULL));
	
	rnd_set(eng,10,0,100);
	rnd_set(kok,10,0,100);
	rnd_set(maths,10,0,100);
	
	printf("英語の点数配列出力ー＞\n");
	ary_out(eng,10);
	printf("国語の点数配列出力ー＞\n");
	ary_out(kok,10);
	printf("数学の点数配列出力ー＞\n");
	ary_out(maths,10);
	
	for(i=0;i<10;i++){
		sum[i] = eng[i]+ kok[i]+maths[i];
		if(sum[i]>=210){
			cnt++;	
		}
	}
	printf("合計の点数配列出力ー＞\n");
	ary_out(sum,10);
	printf("合計210以上の人数ー＞%d\n",cnt); 
	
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
	for(i = 0; i< n; i++){
		printf("ary[%d]=%d\n", i,ary[i]);	
	}	
}