/*
 * filename: d2-p1-full-path-of-all-moves-v3.c
 i* 20261205 v3
 */
#include <stdio.h>
#include <string.h>
#include <stdint.h>
#include <stdlib.h>

/* === GLOBALS === */
const char *fname = "input_day_02.txt";
char signs[] = {'r', 'o', 'y', 'g', 'b', 'v'};
// char moves[] = "oyvgrbbvvvrgroov";
int length_of_signs = sizeof(signs);
char *start = &signs[0];
uint64_t input_file_size = 0;

/* === FUNCTIN DECLARATIONS === */
uint64_t get_file_lines_num(FILE *fp);
int get_idx(char c);
int get_chr_dist_len(char curr, char dest);
uint64_t get_full_path_len(char *moves);
void traverse_moves(char *moves);

/* === MAIN === */
int main(int argc, char **argv) {

	FILE *fp             = NULL; /* file pointer */

	fp = fopen(fname, "r");
	if(!fp) {
		perror("ERROR");
		return EXIT_FAILURE;
	}

	fseek(fp, 0L, SEEK_END);
	input_file_size = ftell(fp);
	fseek(fp, 0L, SEEK_SET);


	/* TEST */
	// printf("file size: %ld\n", input_file_size);
	// getchar();

	uint64_t size = (sizeof(char) * input_file_size) + 1;
	char *moves = malloc(size);

	int i = 0, c;                       //c is the intermediate variable, i is the increment variable
	while ((c = fgetc(fp)) != EOF) {    //Read contents until it reach the end of the file
		moves[i] = c;
		i++;
	}
	moves[size -1] = '\0';


	/* display an array of signs */
	int max = length_of_signs - 1;
	for (int i=0; i < max ; i++) {
		// printf("%c,", signs[i]);
	}
	// printf("%c\n", signs[max]);
	// getchar();

	// printf("moves: %s\n", moves);
	// getchar();
	// printf("---\n");

	traverse_moves(moves);
	// printf("---\n");

	printf("Full path length: %ld\n", get_full_path_len(moves));
	// getchar();

	// printf("\n");

	fclose(fp);
	free(moves);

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
	for (; pos < input_file_size - 1; pos++) {
	// while (moves[pos] != '\0') {
		full_path_len += get_chr_dist_len(moves[pos - 1], moves[pos]);
		// pos++;
	}
	return full_path_len;
}

/* TEST: printout individual distances */
// void traverse_moves(char *moves) {
// 	uint64_t pos = 1;
// 	while (moves[pos] != '\0') {
// 		int char_dist = get_chr_dist_len(moves[pos - 1], moves[pos]);
// 		// printf( "%c -> %c: %d\n", moves[pos - 1], moves[pos], char_dist);
// 		pos++;
// 	}
// }

/* TEST: printout individual distances */
void traverse_moves(char *moves) {
	int char_dist0 = get_chr_dist_len('r', moves[0]);
	printf( "%c -> %c: %d\n", 'r', moves[0], char_dist0);
	uint64_t pos = 1;
	for (; pos < input_file_size - 1; pos++) {
	// while (moves[pos] != '\0') {
		int char_dist = get_chr_dist_len(moves[pos - 1], moves[pos]);
		printf( "%c -> %c: %d\n", moves[pos - 1], moves[pos], char_dist);
		// pos++;
	}
}

