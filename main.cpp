#include <stdio.h>

int main() {
	char text[] = "The QUICK brown dog jumps over the lazy fox.";
	
	int low = 0;
	int i = 0;

	printf("Pochatkoviy ryadok: %s\n", text);

	while (text[i] != '\0') {
		if (text[i] >= 'a' && text[i] <= 'z') {
			low ++;
		}
		i++;
	}
	printf("Count: %d\n", low);
	return 0;
}
