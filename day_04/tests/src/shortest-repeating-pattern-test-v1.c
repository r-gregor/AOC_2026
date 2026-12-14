/*
 * name: shortest-repeating-pattern-test-v1.c
 */
#include <stdio.h>
#include <string.h>


int main(int argc, char **argv) {
	char *string = "ab??a????b?";
	char *pattern = "ab";
	int p_len = strlen(pattern);
	int s_len = strlen(string);
	int repetitions = 10;

	while (repetitions != 0) {
		for (int p = 0; p < p_len; p++) {
			if (p == p_len) {
				p = 0;
			}
			printf("%c", pattern[p]);
		}
		repetitions--;
	}


	printf("\n\n");
	return 0;
}

