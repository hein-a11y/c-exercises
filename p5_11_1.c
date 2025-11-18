/* p5_11_1.c
	分岐8か所版
*/
#include <stdio.h>

int main(void)
{
	int a, b, c;
	
	printf("aの値→");
	scanf("%d",&a);
	printf("bの値→");
	scanf("%d",&b);
	printf("cの値→");
	scanf("%d",&c);
	
	if (a > b) {
		if (a > c) {
			printf("aが大きい\n");
		} else {
			if (a < c) {
				printf("cが大きい\n");
			} else {
				printf("aとcが大きい\n");
			}
		}
	} else {
		if (a < b) {
			if (b > c) {
				printf("bが大きい\n");
			} else {
				if (b < c) {
					printf("cが大きい\n");
				} else { 
					printf("bとcが大きい\n");
				}
			}
		} else { 
			if (a > c) {
				printf("aとbが大きい\n");
			} else {
				if (a < c) {
					printf("cが大きい\n"); 
				} else {
					printf("全て同じ\n");
				}
			} 
		}
	}

	return 0;
}