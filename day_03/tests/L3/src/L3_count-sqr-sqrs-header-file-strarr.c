/*
 * fname: L3_count-sqr-sqrs-header-file-strarr.c
 */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>

/* === GLOBALS === */
#include "input_day_03.h"

/* === FUNCTIONS === */
void display_grid(char grid[][COLS + 1]);
void display_all_squares(char grid[][COLS + 1]);
uint64_t get_squares_num(char grid[][COLS + 1]);
void display_found_squares(char grid[][COLS + 1]);
void display_single_grid_point(int row, int col, char grid[][COLS + 1]);
void check_square(int _row1, int _col1, int dist1, char grid[][COLS + 1]);

/* === MAIN === */
int main(int argc, char **argv) {

	// display_all_squares(biggrid);
	// display_single_grid_point(13, 39, biggrid);
	// display_single_grid_point(13, 62, biggrid);
	// display_single_grid_point(36, 39, biggrid);
	// display_single_grid_point(36, 62, biggrid);
	// check_square(13,39, 32, biggrid);
	display_found_squares(biggrid);
    printf("Number of squares: %ld\n", get_squares_num(biggrid));

	printf("\n");
	return 0;
} // end MAIN


/* === FUNCTIONS DEFINITIONS === */

/* display grid */
void display_grid(char grid[][COLS + 1]) {
	for (int row = 0; row < ROWS; row++) {
		for (int col = 0; col < COLS; col++) {
			printf("%c", grid[row][col]);
		}
		printf("\n");
	}
	printf("\n");
}

/* display all possible squares */
void display_all_squares(char grid[][COLS + 1]) {
	for (int row = 0; row < ROWS - 1; row++) {
		for (int col = 0; col < COLS - 1; col++) {
			printf("ROW/COL %d/%d:\n", row, col);
			for (int dist = 1; dist < COLS - col; dist++) {
				if (row+dist > ROWS - 1) break;
				if (col+dist > COLS - 1) break;
				printf("%c %c (%d,%d) (%d,%d)\n",
					grid[row][col],
					grid[row][col+dist],
					row, col,
					row, col+dist
				);
				printf("%c %c (%d,%d) (%d,%d)\n",
					grid[row+dist][col],
					grid[row+dist][col+dist],
					row+dist, col,
					row+dist, col+dist
				);
				printf("---\n");
			}
		}
		printf("------------------------------------\n");
	}
}

/* display found squares */
void display_found_squares(char grid[][COLS + 1]) {
	uint64_t curr_square_num = 0;
	for (int row = 0; row < ROWS - 1; row++) {
		for (int col = 0; col < COLS - 1; col++) {
			for (int dist = 1; dist < COLS - col; dist++) {
				if (row+dist > ROWS - 1) break;
				if (grid[row][col]            == '#' && 
					grid[row][col+dist]       == '#' && 
					grid[row+dist][col]       == '#' && 
					grid[row+dist][col+dist]  == '#'
				) {
					curr_square_num += 1;
					printf("square %ld:\n", curr_square_num);
					printf("%c %c (%d,%d) (%d,%d)\n",
						grid[row][col],
						grid[row][col+dist],
						row, col,
						row, col+dist
					);
					printf("%c %c (%d,%d) (%d,%d)\n",
						grid[row+dist][col],
						grid[row+dist][col+dist],
						row+dist, col,
						row+dist, col+dist
					);
					printf("---\n");
				}
			}
		}
	}
}

/* get number of found squares */
uint64_t get_squares_num(char grid[][COLS + 1]) {
	uint64_t sum_of_squares = 0;
	for (int row = 0; row < ROWS - 1; row++) {
		for (int col = 0; col < COLS - 1; col++) {
			for (int dist = 1; dist < COLS - col; dist++) {
				if (row+dist > ROWS - 1) break;
				if (grid[row][col]            == '#' && 
					grid[row][col+dist]       == '#' && 
					grid[row+dist][col]       == '#' && 
					grid[row+dist][col+dist]  == '#'
				) {
					sum_of_squares += 1;
				}
			}
		}
	}
	return sum_of_squares;
}

void display_single_grid_point(int _row, int _col, char grid[][COLS + 1]) {
	char point = 'Q';
	int row = _row;
	for (int col = 0; col < COLS; col++) {
		if(col == _col && grid[row][col] == '#' ) {
			printf("%c", point);
		} else {
			printf("%c", grid[row][col]);
		}
	}
	printf("\n");
}

void check_square(int _row1, int _col1, int dist1, char grid[][COLS + 1]) {
	char point = 'Q';
	for (int row = _row1; row < _row1 + dist1 + 1; row++) {
		for (int col = 0; col < COLS; col++) {
			if(row == _row1 && col == _col1) {
				printf("%c", point);
			} else if (row == _row1 && col == _col1 + dist1) {
				printf("%c", point);
			} else if (row == _row1 + dist1 && col == _col1) {
				printf("%c", point);
			} else if (row == _row1 + dist1 && col == _col1 + dist1) {
				printf("%c", point);
			} else {
				printf("%c", grid[row][col]);
			}
		}
		printf("\n");
	}
	printf("\n");
}

void display_rows_sect(int top, int dist, char grid[][COLS + 1]) {
	for (int row = top; row < top + dist ; row++) {
		for (int col = 0; col < COLS; col++) {
			printf("%c", grid[row][col]);
		}
		printf("\n");
	}
	printf("\n");
}
