#include <stdio.h>

int main() {
	int x, y, sum;

	printf("Please enter an integer for x: ");
	scanf("%d", &x);
	printf("Please enter an integer for y: ");
        scanf("%d", &y);

	int *xPtr = &x, *yPtr = &y;
	sum = *xPtr + *yPtr;

	printf("The sum of %d and %d is %d.\n", *xPtr, *yPtr, sum);
	
	return 0;
}
