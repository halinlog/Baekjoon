#include <stdio.h>
int main() {
	int year;
	scanf("%d", &year);

	if (year % 400 == 0) // 윤년인지 검사
		printf("1");
	else if (year % 100 == 0) // 평년인지 검사
		printf("0");
	else if (year % 4 == 0) // 윤년인지 검사
		printf("1");
	else
		printf("0");

	return 0;
}