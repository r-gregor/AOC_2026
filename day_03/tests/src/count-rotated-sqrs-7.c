/*
 * fname: count_7_rotated_squares.c
 */
#include <stdio.h>
#include <string.h>
#include <stdint.h>

/* === GLOBALS === */
#define ROWS 7
#define COLS 7


/* === FUNCTIONS === */
void display_grid(char grid_array[][COLS]);
uint64_t get_rotated_squares_num(char grid[][COLS]);


/* === MAIN === */
int main(int argc, char **argv) {


/*
char squares[][COLS] = {
	{'.', '.', '.', '.', '#', '.', '.' },
	{'.', '.', '.', '.', '.', '.', '.' },
	{'#', '.', '.', '.', '.', '.', '.' },
	{'.', '.', '.', '.', '.', '.', '.' },
	{'.', '.', '.', '.', '.', '.', '#' },
	{'.', '.', '.', '.', '.', '.', '.' },
	{'.', '.', '#', '.', '.', '.', '.' }
};
*/

char squares[][COLS] = {
	{'.', '.', '#', '.', '.', '.', '.', },
	{'.', '.', '.', '.', '#', '.', '.', },
	{'.', '#', '.', '.', '.', '.', '#', },
	{'.', '.', '.', '#', '.', '.', '.', },
	{'#', '.', '.', '.', '.', '#', '.', },
	{'.', '.', '#', '.', '.', '.', '.', },
	{'.', '.', '.', '.', '#', '.', '.', }
};



	display_grid(squares);
    printf("Number of squares: %ld\n", get_rotated_squares_num(squares));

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

uint64_t get_rotated_squares_num(char grid[][COLS]) {
	uint64_t sum_of_rotated_sqares = 0;
	for (int row = 0; row < ROWS; row++) {
		for (int col = 0; col < COLS; col++) {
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

