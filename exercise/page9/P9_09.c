/* 
P9_09.c
入力値と最初に一致した要素の番号
*/
#include<stdio.h>
#include <stdlib.h>


void rnd_set(int[], int, int, int);

void ary_out(int[],int);

void ary_sort(int[],int);

int main(void) {
	int arr[20],input,start,end,mid;
	
	start = 0;
	end = 19;
	mid = (end + start)/2;

	
	srand(time(NULL));
	
	rnd_set(arr,20,0,100);
	ary_sort(arr,20);
	ary_out(arr,20);
	
	printf("値を入力してください");
	scanf("%d",&input);
	
	while(arr[mid] != input && end >= start){
		if(arr[mid]>input){
			end = mid-1;	
		}else{
			start = mid+1;	
		}
		printf("end:%d, start:%d",end,start);
		mid = (end+start)/2;
	}
	
	if(end >= start){
		printf("入力値と最初に一致した要素の番号：%d\n", mid);	
	}else{
		printf("発見できない");	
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
void ary_sort(int ary[],int n){
	int i,key,j;
	for(i=1; i<n; i++){
		key = ary[i];
		j = i-1;	
	
		while(j>=0 && ary[j]>key){
			ary[j+1] = ary[j];
			j = j - 1;
		}
		ary[j+1] = key;
	}
}