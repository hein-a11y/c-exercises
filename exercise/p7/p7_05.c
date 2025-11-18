/*
p7_05.c
ボーダーを超えた個数
*/
#include<stdio.h>

int main(void){
	int mark,border,cnt;
	cnt = 0;
	printf("ボーダーに点数入力ー＞");
	scanf("%d",&border);
	printf("マークに点数入力ー＞");
	scanf("%d",&mark);
	while(mark!=-1){
		if(mark>=border){
			cnt += 1;	
		}
		printf("マークに点数入力ー＞");
		scanf("%d",&mark);
	}
	printf("合格した個数=%d\n", cnt);
	return 0;	
}