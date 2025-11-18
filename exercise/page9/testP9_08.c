/* 
P9_08.c
“ü—Í’l‚ÆÅ‰‚Éˆê’v‚µ‚½—v‘f‚Ì”Ô†
*/
#include<stdio.h>
#include <stdlib.h>


void rnd_set(int[], int, int, int);

void ary_out(int[],int);

int main(void) {
	int arr[20],i,input,max;
	
	arr[20] = input;
	i = 0;
	
	srand(time(NULL));
	
	rnd_set(arr,20,0,100);
	ary_out(arr,20);
	printf("’l‚ğ“ü—Í‚µ‚Ä‚­‚¾‚³‚¢");
	scanf("%d",&input);
	
	while(arr[i] != input){
		i += 1;	
	}
	
	if(i < 20){
		printf("“ü—Í’l‚ÆÅ‰‚Éˆê’v‚µ‚½—v‘f‚Ì”Ô†F%d\n", i);	
	}else{
		printf("”­Œ©‚Å‚«‚È‚¢");	
	}
	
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