#include <stdio.h>

int main() {
	int x = 27;
	char y = 'L';
	double z = 27.2727;
	int* xPtr = &x;
	char* yPtr = &y;
	double* zPtr = &z;

	printf("Variables without using its pointer: %d, %c, %lf\n", x, y, z);
	printf("Addresses without using its pointer: %p, %p, %p\n", &x, &y, &z);
	printf("Variables using its pointer: %d, %c, %lf\n", *xPtr, *yPtr, *zPtr);
	printf("Addresses using its pointer: %p, %p, %p\n", xPtr, yPtr, zPtr);

	return 0;
}
