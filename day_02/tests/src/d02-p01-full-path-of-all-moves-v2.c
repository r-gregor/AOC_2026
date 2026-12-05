/*
 * filename: d2-p1-full-path-of-all-moves-v2.c
 * 20261204 v2
 */
#include <stdio.h>
#include <string.h>
#include <stdint.h>

/* === GLOBALS === */
char signs[] = {'r', 'o', 'y', 'g', 'b', 'v'};
char moves[] = "oyvgrbbvvvrgroov";
int length_of_signs = sizeof(signs);
char *start = &signs[0];

/* === FUNCTIN DECLARATIONS === */
int get_idx(char c);
int get_chr_dist_len(char curr, char dest);
uint64_t get_full_path_len(char *moves);
void traverse_moves(char *moves);

/* === MAIN === */
int main(int argc, char **argv) {

	/* display an array of signs */
	int max = length_of_signs - 1;
	for (int i=0; i < max ; i++) {
		printf("%c,", signs[i]);
	}
	printf("%c\n", signs[max]);

	printf("Full path: %s\n", moves);
	printf("---\n");

	traverse_moves(moves);
	printf("---\n");

	printf("Full path length: %ld\n", get_full_path_len(moves));

	printf("\n");
	return 0;
} // end MAIN

/* get index of a char in signs */
int get_idx(char c) {
	for (int j = 0; j < length_of_signs; j++) {
		if (c == signs[j]) {
			return j;
		} else {
			continue;
		}
	}
	return 0;
}

/* get distance between two signs */
int get_chr_dist_len(char curr, char dest) {
	int c_idx = get_idx(curr);
	int d_idx = get_idx(dest);

	if (c_idx == d_idx) return length_of_signs;
	if (c_idx > d_idx) return (length_of_signs - 1) - c_idx + 1 + d_idx; /* +1 --> path from last to first */
	return d_idx - c_idx;
}

/* calculate full path: sum of all distances */
uint64_t get_full_path_len(char *moves) {
	uint64_t full_path_len = 0;

	full_path_len += get_chr_dist_len('r', moves[0]);
	uint64_t pos = 1;
	while (moves[pos] != '\0') {
		full_path_len += get_chr_dist_len(moves[pos - 1], moves[pos]);
		pos++;
	}
	return full_path_len;
}

/* TEST: printout individual distances */
void traverse_moves(char *moves) {
	int char_dist0 = get_chr_dist_len('r', moves[0]);
	printf( "%c -> %c: %d\n", 'r', moves[0], char_dist0);
	uint64_t pos = 1;
	while (moves[pos] != '\0') {
		int char_dist = get_chr_dist_len(moves[pos - 1], moves[pos]);
		printf( "%c -> %c: %d\n", moves[pos - 1], moves[pos], char_dist);
		pos++;
	}
}

/* TODO
 * Read file into array (buffer) of size of a file ... */
/*
int i = 0, c;                         //c is the intermediate variable, i is the increment variable
while ((c = fgetc(file)) != EOF) {    //Read contents until it reach the end of the file
	buffer[i] = c;
	i++;
}
*/

