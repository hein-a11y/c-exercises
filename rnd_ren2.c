/* 乱数の作成演習
rnd_ren2.c
0～100の範囲の適当な値を発生させ、整数型配列の10個の様子を当てはめる
結果確認の、あてはめた後に出力。
*/

#include <stdio.h>
#include <stdlib.h>

int main(void){
	int ten[10];
	int i;
	
	srand(time(NULL));
	
	for(i = 0; i<= 9; i++){
		ten[i] = rand() / 32768.0 * 101;	
	}
	
	for(i = 0; i<= 9; i++){
		printf("ten[%d]=%d\n", i,ten[i]);	
	}
	
	return 0;	
}