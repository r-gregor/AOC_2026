/*
 * fname: L3_count-rotated-sqrs-header-file-strarr.c
 */
#include <stdio.h>
#include <string.h>
#include <stdint.h>

/* === GLOBALS === */
#include "input_day_03.h"

/* === FUNCTIONS === */
void display_grid(char grid[][COLS + 1]);
uint64_t get_rotated_squares_num(char grid[][COLS + 1]);


/* === MAIN === */
int main(int argc, char **argv) {

	display_grid(biggrid);
	printf("Number of squares: %ld\n", get_rotated_squares_num(biggrid));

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

/* get number of rotated squares */
uint64_t get_rotated_squares_num(char grid[][COLS + 1]) {
	uint64_t sum_of_rotated_sqares = 0;
	for (int row = 0; row < ROWS - 1; row++) {
		for (int col = 0; col < COLS - 1; col++) {
			if (grid[row][col] == '#') {
				for (int dR = 1; dR < ROWS - 1; dR++) {
					for (int dC = col; dC > 0; dC--) {
						if (grid[row + dR][col - dC]           == '#' && 
							grid[row + dR + dC][col - dC + dR] == '#' && 
							grid[row + dC][col + dR]           == '#'
						) {
							sum_of_rotated_sqares += 1;
						}
					}
				}
			}
		}
	}
	return sum_of_rotated_sqares;
}

