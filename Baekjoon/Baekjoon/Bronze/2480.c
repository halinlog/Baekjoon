#include <stdio.h>
int main() {
	int a, b, c, num;
	
	scanf("%d %d %d", &a, &b, &c);

	if (a == b && b == c && a == c) {
		printf("%d", 10000 + a * 1000);
	}
	else if (a == b && a != c) {
		printf("%d", 1000 + a * 100);
	}
	else if (a == c && a != b) {
		printf("%d", 1000 + a * 100);
	}
	else if (b == c && b != a) {
		printf("%d", 1000 + b * 100);
	}
	else if (a != b && b != c && a != c) {
		num = a > b ? a : b;
		num = num > c ? num : c;

		printf("%d", num * 100);
	}

	return 0;
}