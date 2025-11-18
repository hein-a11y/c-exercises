/*
p5_Ext01.c
消費税と税込み価額を計算

*/
#include <stdio.h>

int main(){
	int price,tax_per;
	int tax_included_price;
	float tax_price,tax;
	
	printf("税抜き価額を代入ー＞");
	scanf("%d",&price);
	
	printf("税のパーセントを代入ー＞");
	scanf("%d",&tax_per);
	
	tax = tax_per / 100.00;
	tax_price = price * tax;
	
	tax_included_price = price + tax_price;
	printf("税込み価額：%d円\n", tax_included_price);
	
	return 0;	
}