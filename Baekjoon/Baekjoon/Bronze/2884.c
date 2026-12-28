#include <stdio.h>
int main() {
	int h, m;
	scanf("%d %d", &h, &m);

	if (m < 45 && h <= 0) {
		printf("%d %d", h + 24 - 1, m + 60 - 45);
	}
	else if (m < 45 && h >= 0) {
		printf("%d %d", h - 1, m + 60 - 45);
	}
	else if (m >= 45 && h >= 0) {
		printf("%d %d", h, m - 45);
	}

	return 0;
}