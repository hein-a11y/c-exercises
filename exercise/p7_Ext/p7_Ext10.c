/*
p7_Ext10.c
nCr
*/
#include<stdio.h>

int main(void){
	int n1,n,r,nfact,result,nr,nrfact,temp;
	printf("n‚ð“ü—Í‚µ‚Ä:");
	scanf("%d", &n1);
	printf("r‚ð“ü—Í‚µ‚Ä:");
	scanf("%d", &r);
	n  = n1;
	nfact = 1;
	result = 0;
	nr = n-r;
	nrfact = 1;
	if(n==r){
		result = 1;	
	}else{
		while(n>r){
			nfact *= n;
			n -= 1;
			
			if(nr>0){
				nrfact *= nr;
				nr-=1;
					
			}
			result = nfact/nrfact;
		}
	}
	printf("%dC%d=%d\n", n1,r,result);
	return 0;	
}