/*
p5_Ext04.c
秒の値を時間、分、秒で分ける。

*/
#include<stdio.h>

int main(){
	int second, minute, hour;
	
	printf("秒の値を入力：");
	scanf("%d",&second);
	
	minute = second / 60;
	hour = minute / 60;
	minute = minute % 60;
	second = second % 60;
	
	printf("時間：%d時%d分%d秒",hour,minute,second);
	
	return 0;	
}