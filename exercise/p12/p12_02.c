/* 
p12_02.c
‡ˆÊ‚ğ‹‚ß‚Ä”z—ño—Í
*/

#include<stdio.h>
#include <stdlib.h>


void rnd_set(int[], int, int, int);

void ary_out(int[],int);

int main(void) {
	int ten[10],rank[10],i,j,cnt,max;
	
	srand(time(NULL));
	
	rnd_set(ten,10,0,100);
	ary_out(ten,10);
	
	max = ten[0];
	
	
	for(i = 0; i<10; i++){
		cnt = 1;
		for(j = 0; j < 10;j++){
			if(ten[i] < ten[j]){
					cnt += 1;
			}
		}
		rank[i] = cnt;
	}
	ary_out(rank,10);
	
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
