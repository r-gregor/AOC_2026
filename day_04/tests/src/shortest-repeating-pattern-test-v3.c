/*
 * fname: shortest-repeating-pattern-test-v3.c
 */
#include <stdio.h>
#include <string.h>

/* === FUNCTION DECLARATIONS == */
void shortest_repeating_patt_in_str(char *patt, char *str);

/* == MAIN == */
int main(int argc, char **argv) {
	char *string1 = "ab??a????b?";
	char *string2 = "ab??b????b?";
	char *string3 = "ab??b?????b?";
	char *pattern = "ab";

	shortest_repeating_patt_in_str(pattern, string1);
	shortest_repeating_patt_in_str(pattern, string2);
	shortest_repeating_patt_in_str(pattern, string3);
	shortest_repeating_patt_in_str("abo", string3);


	printf("\n\n");
	return 0;
} /* end MAIN */


/* === FUNCTION DEFINITIONS === */

/* display string and repeating shortest pattern */
void shortest_repeating_patt_in_str(char *patt, char *str) {
	int p_len = strlen(patt);
	int s_len = strlen(str);
	int fmtd  = s_len + 1;
	int count = 0;

	printf("%-*s --> srp: '%s'\n",fmtd, str, patt);
	int p = 0;
	for (int s = 0; s < s_len; s++) {
		if (p == p_len) {
			p = 0;
		}
		if (patt[p] == str[s] || str[s] == '?') {
			printf("%c", patt[p]);
			p++;
			count++;
		} else {
			printf("%-*s --> no srp found\n", fmtd - count, " ");
			break;
		}
	}
	if (count == s_len) {
		printf("%-*s --> length of srp = '%d'\n",fmtd - count, " ", p_len);
	}

	printf("\n---\n");
}

