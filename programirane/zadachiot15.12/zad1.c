#include <stdio.h>
int main() {
	int d1, d2, d3;
	for (int i, num=100, yes; num<1000; num++) {
		i = num;
		d1 = num%10;
		d2 = num%100;
		d3 = num%1000;
		while (i!=0) {
			if (i%10==0) {
				yes=1;
				break;
			}
			i = i/10;
		}
		if (num%d1==0 && num%d2==0 && num%d3==0 && !yes) {
			printf("Numbers: %d\n", num);
		}
		yes = 0;
	}
}
