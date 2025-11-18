/*
rnd_ren1.c
乱数の作成演習
0～100の範囲の適当な値を一つ発生させる。
プログラムの中で使う関数の説明
srand関数：乱数の系列種の初期化
rand関数：0～32767の範囲の整数を発生させる。

実行開始時に前回と違う値を設定するには、システム時刻を使う

time関数：システム時刻の取得

乱数の計算式
	変数＝rand() %  101; 0を起点として発生させたい種類数

乱数の計算式（偏りのない調整版）
	変数＝rand() /  32768.0 * 101 +100; 変位値の加算で範囲をシフトする
*/

#include <stdio.h>
#include <stdlib.h>

int main(void){
	int atai;
	srand(time(NULL));
	atai = rand()/  32768.0 * 101;
	printf("%d\n", atai);
	
	return 0;	
}
