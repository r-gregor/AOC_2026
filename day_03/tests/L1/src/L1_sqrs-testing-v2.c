/*
 * fname: L1_sqrs-testing-v2.c
 */
#include <stdio.h>
#include <string.h>
#include <stdint.h>


/* === GLOBALS === */
#define ROWS 8
#define COLS 8

/* === FUNCTIONS === */
void display_grid(char grid_array[][COLS]);
void display_all_squares(char grid[][COLS]);
uint64_t get_squares_num(char grid[][COLS]);


/* === MAIN === */
int main(int argc, char **argv) {

/*
	char squares[][COLS] = {
		{'#', '#', '.', '.', '.', '.', '.', '#'},
		{'#', '#', '.', '.', '.', '.', '.', '.'},
		{'.', '.', '.', '.', '.', '.', '.', '.'},
		{'.', '.', '.', '.', '.', '#', '#', '.'},
		{'.', '.', '.', '.', '.', '#', '#', '.'},
		{'.', '.', '.', '.', '.', '.', '.', '.'},
		{'.', '.', '.', '.', '.', '.', '.', '.'},
		{'#', '.', '.', '.', '.', '.', '.', '#'},
	};
*/


	char squares[][COLS] = {
		{'#', '#', '.', '.', '.', '#', '.', '#'},
		{'#', '#', '.', '.', '.', '.', '.', '.'},
		{'.', '.', '.', '.', '.', '#', '.', '#'},
		{'.', '.', '.', '.', '.', '.', '.', '.'},
		{'.', '#', '.', '.', '.', '#', '.', '.'},
		{'#', '#', '.', '.', '#', '#', '.', '#'},
		{'#', '#', '.', '.', '#', '#', '.', '#'},
		{'#', '.', '.', '.', '.', '.', '.', '#'},
	};


	display_grid(squares);
	display_all_squares(squares);
    printf("Number of squares: %ld\n", get_squares_num(squares));

	printf("\n");
	return 0;
} // end MAIN


/* === FUNCTIONS DEFINITIONS === */

void display_grid(char grid_array[][COLS]) {
	printf("+ ");
	for (int i = 0; i < COLS - 1; i++) {
		printf("%d ", i);
	}
	printf("%d\n", COLS - 1);
	for (int row = 0; row < ROWS; row++) {
		printf("%d ", row);
		for (int col = 0; col < COLS - 1; col++) {
			printf("%c ", grid_array[row][col]);
		}
		printf("%c\n", grid_array[row][COLS - 1]);
	}

	printf("\n");
}

/*
void display_all_squares(char grid[][COLS]) {
	for (int row = 0; row < ROWS - 1; row++) {
		for (int col = 0; col < COLS - 1; col++) {
			printf("ROW/COL %d/%d:\n", row, col);
			for (int dist = 1; dist < COLS - col; dist++) {
				if (row+dist > ROWS - 1) break;
				if (col+dist > COLS - 1) break;
				printf("%c %c\n%c %c\n",
						grid[row][col],
						grid[row][col+dist],
						grid[row+dist][col],
						grid[row+dist][col+dist]
				);
				printf("---\n");
			}
		}
		printf("------------------------------------\n");
	}
}
*/


void display_all_squares(char grid[][COLS]) {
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

uint64_t get_squares_num(char grid[][COLS]) {
	uint64_t sum_of_sqares = 0;
	for (int row = 0; row < ROWS - 1; row++) {
		for (int col = 0; col < COLS - 1; col++) {
			for (int dist = 1; dist < COLS - col; dist++) {
				if (row+dist > ROWS - 1) break;
				if (grid[row][col]            == '#' && 
					grid[row][col+dist]       == '#' && 
					grid[row+dist][col]       == '#' && 
					grid[row+dist][col+dist]  == '#'
				) {
					sum_of_sqares += 1;
				}
			}
		}
	}
	return sum_of_sqares;
}

