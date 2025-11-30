#include <stdio.h>
int length(char *s) {
	int len = 0;
	while (*(s + len) != '\0') {
		len++;
	}
	return len;
}

int main() {
	char str[100];
	
	printf("Please enter a string: ");
	scanf("%s", str);

	printf("The length of the string is %d.\n", length(str));

	return 0;
}
