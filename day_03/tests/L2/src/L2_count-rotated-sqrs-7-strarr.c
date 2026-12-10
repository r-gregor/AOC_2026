/*
 * fname: L2_count-rotated-sqrs-7-strarr.c
 */
#include <stdio.h>
#include <string.h>
#include <stdint.h>

/* === GLOBALS === */
#define ROWS 28
#define COLS 28

/* === FUNCTIONS === */
void display_grid(char grid_array[ROWS][COLS + 1]);
uint64_t get_rotated_squares_num(char grid[ROWS][COLS + 1]);


/* === MAIN === */
int main(int argc, char **argv) {

char squares_7_7_1[7][7] = {
	"....#..",
	".......",
	"#......",
	".......",
	"......#",
	".......",
	"..#...."
};

char squares_7_7_2[7][7] = {
	"..#....",
	"....#..",
	".#....#",
	"...#...",
	"#....#.",
	"..#....",
	"....#.."
};

char squares_28[ROWS][COLS + 1] = {
	"............................",
	"..........#.................",
	"............................",
	".......................#....",
	"............................",
	"......#.......#.............",
	"............................",
	"...................#.......#",
	"............................",
	"..........#.................",
	"............................",
	"........#...........#..#....",
	"............................",
	"............................"
	"............................",
	"............................",
	"............................",
	"..............#.............",
	"............................",
	"............................",
	"............................",
	"............................",
	"............................",
	".......#....................",
	"......#.#...................",
	".......#....................",
	"............................",
	"............................"
};

	display_grid(squares_28);
    printf("Number of squares: %ld\n", get_rotated_squares_num(squares_28));

	printf("\n");
	return 0;
} // end MAIN


/* === FUNCTIONS DEFINITIONS === */

/* display grid */
void display_grid(char grid_array[ROWS][COLS + 1]) {
	for (int row = 0; row < ROWS; row++) {
		for (int col = 0; col < COLS; col++) {
			printf("%c ", grid_array[row][col]);
		}
		printf("\n");
	}
	printf("\n");
}

/* get number of rotated squares */
uint64_t get_rotated_squares_num(char grid[ROWS][COLS + 1]) {
	uint64_t sum_of_rotated_sqares = 0;
	for (int row = 0; row < ROWS; row++) {
		for (int col = 0; col < COLS - 1; col++) {
			if (grid[row][col] == '#') {
				for (int dR = 1; dR < ROWS; dR++) {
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

