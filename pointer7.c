#include <stdio.h>

void copy(char *dest, char *src) {
	int len = 0;
	while (*(src + len) != '\0') {
		*(dest + len) = *(src + len);
		len++;
	}
}

int main() {
	char src[100], dest[100];

	printf("Please enter a string: ");
	scanf("%s", src);

	copy(dest, src);
	printf("The Source String: %s\n", src);
	printf("The Destination String: %s\n", dest);

	return 0;
}
