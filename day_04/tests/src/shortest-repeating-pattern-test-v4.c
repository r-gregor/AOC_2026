/*
 * fname: shortest-repeating-pattern-test-v4.c
 */
#include <stdio.h>
#include <string.h>

/* === FUNCTION DECLARATIONS == */
void shortest_repeating_ptrn_in_str(char *ptrn, char *str);

/* == MAIN == */
int main(int argc, char **argv) {
	char *str1 = "ab??a????b?";
	char *str2 = "ab??b????b?";
	char *str3 = "ab??b?????b?";
	char *ptrn = "ab";

	/* test v3 */
	/*
	shortest_repeating_ptrn_in_str(ptrn, str1);
	shortest_repeating_ptrn_in_str(ptrn, str2);
	shortest_repeating_ptrn_in_str(ptrn, str3);
	shortest_repeating_ptrn_in_str("abo", str3);
	shortest_repeating_ptrn_in_str("ab?", str3);
	*/


	/* test v4 */
	/* roygbv */
	shortest_repeating_ptrn_in_str("rgb", "rgbrgbrgbr");
	shortest_repeating_ptrn_in_str("vr", "?rv");
	shortest_repeating_ptrn_in_str("o??v", "o??v???y");
	shortest_repeating_ptrn_in_str("rvbg", "??bg?v??");
	shortest_repeating_ptrn_in_str("?vbg", "??bg?v??");
	shortest_repeating_ptrn_in_str("b", "??b?????");
	shortest_repeating_ptrn_in_str("a", "???");

	printf("\n\n");
	return 0;
} /* end MAIN */


/* === FUNCTION DEFINITIONS === */

/* display string and shortest repeating pattern */
void shortest_repeating_ptrn_in_str(char *ptrn, char *str) {
	int p_len = strlen(ptrn);
	int s_len = strlen(str);
	int fmtd  = s_len + 1;
	int count = 0;

	printf("%-*s --> srp: '%s'\n",fmtd, str, ptrn);
	int p = 0;
	for (int s = 0; s < s_len; s++) {
		if (p == p_len) {
			p = 0;
		}
		if (ptrn[p] == str[s] || str[s] == '?') {
			printf("%c", ptrn[p]);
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

	printf("---\n");
}

