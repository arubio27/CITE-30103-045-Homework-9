#include <stdio.h>

void reverse(int arr[], int size) {
	int i, temp;
	
	for (i = 0; i < size / 2; i++) {
		temp = *(arr + i);
		*(arr + i) = *(arr + size - i - 1);
		*(arr + size - i - 1) = temp;
	}
}

int main() {
	int size, arr[100], i;

	printf("Please enter the size of the array: ");
	scanf("%d", &size);

	for (i = 0; i < size; i++) {
		printf("Please enter the %dth element of the array: ", i);
		scanf("%d", &arr[i]);
	}
	
	reverse(arr, size);
	printf("The reverse order of the array is: \n");
	
	for (i = 0; i < size; i++) {
		printf("Please enter the %dth element of the array is %d.\n",	i, *(arr + i));
	}

	return 0;
}
