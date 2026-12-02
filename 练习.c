#include <stdio.h>
int main() {
	int x, y;
	scanf("%d %d", &x, &y);
	int sum = 0, k = 0;
	for (int i = x; i <= y; i++)
	{
		if (k == 5)
			printf("\n");
		sum += i;
		k++;
		printf("%5d", i);
	}
	printf("\nSum = %d", sum);
}