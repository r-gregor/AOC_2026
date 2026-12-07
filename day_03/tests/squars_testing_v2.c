/*
 * fname: squars_testing_v2.c
 */
#include <stdio.h>
#include <string.h>


/* === GLOBALS === */
#define ROWS 4
#define COLS 4

/* === FUNCTIONS === */
void display_grid(char grid_array[][COLS]);


		/* === MAIN === */
int main(int argc, char **argv) {

	char squares[][COLS] = {
		{'#', '#', '.', '#'},
		{'#', '#', '.', '.'},
		{'.', '.', '.', '.'},
		{'#', '.', '.', '#'},
	};


	/*
	for (int row = 0; row < ROWS; row++) {
		for (int col = 0; col < COLS - 1; col++) {
			printf("%c ", squares[row][col]);
		}
		printf("%c\n", squares[row][COLS - 1]);
	}
	*/

	display_grid(squares);

	printf("\n");

	return 0;
} // end MAIN


/* === FUNCTIONS DEFINITIONS === */

void display_grid(char grid_array[][COLS]) {
	for (int row = 0; row < ROWS; row++) {
		for (int col = 0; col < COLS - 1; col++) {
			printf("%c ", grid_array[row][col]);
		}
		printf("%c\n", grid_array[row][COLS - 1]);
	}

	printf("\n");
}

