#include <stdio.h>

void swap(int *x, int *y) {
	int temp = *x;
	*x = *y;
	*y = temp;
}

int main(void) {
	int x, y;
	
	printf("Please enter a integer for x: ");
	scanf("%d", &x);
	printf("Please enter a integer for y: ");
	scanf("%d", &y);

	swap(&x, &y);
	printf("Successfully swapped the values!\n");
	printf("x = %d, y = %d\n", x, y);
	return 0;
}
