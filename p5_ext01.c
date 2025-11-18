/* p5_ext01.c
Á”ïÅ‚ÉŠÖ‚·‚éŒvZ
*/

#include <stdio.h>

int main(void)
{
	int kin, zei, komi, ritu;
	
	printf("Å•Ê‰¿Ši“ü—Í¨");
	scanf("%d", &kin);
	printf("Á”ïÅ—¦“ü—Í(%)¨");
	scanf("%d", &ritu);
	/* %f‚Å­”‚Ü‚Å d‚¾‚Æ®”*/
	zei = kin * ritu / 100;
	komi = kin +zei;
	printf("Á”ïÅŠz = %d\n", zei);
	printf("Å‰¿Ši = %d\n", komi);
	
	return 0;
}