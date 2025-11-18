/* 2025後期サンプルプログラム
   smp_2025_9_2_1.c
   整数の入出力と計算の基本確認
   <処理内容>
   　整数を2つ入力し、
	 　・和を出力
	   ・大きい方を出力
	   ・2つの間にある3の倍数をすべて出力
*/

#include <stdio.h>

int main(void)
{
	int a, b, wa, tmp;
	
	printf("値1入力→");
	scanf("%d", $a);
	printf("値2入力→");
	scanf("%d", $b);
	wa = a + b;
	printf("2つの値の和 = %d\n", wa);
	
	if (a > b) {
		printf("大きい値 = %d\n", a);
	} else {
		printf("大きい値 = %d\n", b);
	}
	
	if (a >b){
		tmp = a;
		a = b;
		b = tmp;
	}
	
	printf("3の倍数の連続出力\n");
	for (i = a; i <= b; i ++){
		if (i % 3 == 0){
			printf("%d\n", i);
		}
	}
	
	printf("3の倍数の連続出力\n");
	for (i = a; i % 3 != 0; i ++);
	for (; i <= b; i += 3) {
		printf("%d\n", i);
	}
	
	return 0;
}