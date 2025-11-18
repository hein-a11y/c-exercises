/* 2025後期サンプルプログラム
   smp_2025_9_2_2.c
   整数型配列処理の基本
*/

#include <stdio.h>

int main(void)
{
	int ary[] = {14, 10, 5, 35, 2};
	int sum, cnt;
	
	sum = 0;
	for (cnt = 0; cnt <= 4; cnt ++){
		sum += ary[cnt];
	}
	printf("配列の合計値 = %d\n", sum);
	
	return 0;
}
	
	
	
	
	
