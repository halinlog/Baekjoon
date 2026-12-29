#include <stdio.h>
int main() {
	int a, b, h, m, total;
	
	scanf("%d %d", &a, &b);
	scanf("%d", &m);

	total = (a * 60) + b + m;
	
	h = total / 60;
	m = total % 60;
	
	if (h >= 24)
		printf("%d %d", h -24, m);
	else 
		printf("%d %d", h, m);

	return 0;
}