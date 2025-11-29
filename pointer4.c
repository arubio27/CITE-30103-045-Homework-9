#include <stdio.h>

int main() {
	int i, arr[5];

	printf("Please enter the elements of the array: \n");
	for (i = 0; i < 5; i++) {
		printf("Please enter the %dth element: ", i);
		scanf("%d", &arr[i]);
	}

	printf("The array is: \n");
	for (i = 0; i < 5; i++) {
		printf("%d\n", *(arr + i));
	}

	return 0;
}
