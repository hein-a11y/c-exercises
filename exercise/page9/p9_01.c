/*
p9_01.c
60以上の件数を出す。
*/

#include <stdio.h>
#include <stdlib.h>

int main(void){
	int i,data;
	int ten[10];
	
	srand(time(NULL));
	
	for(i = 0; i<= 9; i++){
		ten[i] = rand() / 32768.0 * 101;	
	}
	
	for(i = 0; i<= 9; i++){
		printf("ten[%d]=%d\n", i,ten[i]);	
	}
	
	data = 0;
	i = 0;
	while(i<=9){
		if(ten[i]>=60){
			data++;	
		}
		i++;
	}
	printf("60以上のデータ数 = %d\n", data);
	
	return 0;	
}