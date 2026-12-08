/*
 * fname: count-all-squares-test.c
 */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>

/* === GLOBALS === */
#define ROWS 7
#define COLS 7


/* === FUNCTIONS === */
void display_grid(char grid_array[][COLS]);
void display_all_squares(char grid[][COLS]);
uint64_t get_squares_num(char grid[][COLS]);
uint64_t get_rotated_squares_num(char grid[][COLS]);
void display_squares(char grid[][COLS]);


/* === MAIN === */
int main(int argc, char **argv) {

/*
char squares[][COLS] = {
	{'.', '.', '#', '.', '.', '.', '.', },
	{'.', '.', '.', '.', '#', '.', '.', },
	{'.', '#', '.', '.', '.', '.', '#', },
	{'.', '.', '.', '#', '.', '.', '.', },
	{'#', '.', '.', '.', '.', '#', '.', },
	{'.', '.', '#', '.', '.', '.', '.', },
	{'.', '.', '.', '.', '#', '.', '.', }
};
*/

/*
char squares[][COLS] = {
	{'#', '.', '#', '#', '#', },
	{'.', '#', '#', '.', '#', },
	{'#', '#', '.', '#', '#', },
	{'.', '#', '.', '#', '.', },
	{'.', '#', '#', '.', '#', },
};
*/

char squares[][COLS] = {
	{'#', '.', '.', '#', '.', '.', '#', },
	{'.', '.', '.', '.', '.', '.', '.', },
	{'.', '.', '.', '.', '.', '.', '.', },
	{'#', '.', '.', '#', '.', '.', '#', },
	{'.', '.', '.', '.', '.', '.', '.', },
	{'.', '.', '.', '.', '.', '.', '.', },
	{'#', '.', '.', '#', '.', '.', '#', }
};

/*
char squares[][COLS] = {
	{'#', '#', '#', '#', '#', '#', '#', },
	{'#', '#', '#', '#', '#', '#', '#', },
	{'#', '#', '#', '#', '#', '#', '#', },
	{'#', '#', '#', '#', '#', '#', '#', },
	{'#', '#', '#', '#', '#', '#', '#', },
	{'#', '#', '#', '#', '#', '#', '#', },
	{'#', '#', '#', '#', '#', '#', '#', }
};
*/

	display_grid(squares);
	uint64_t square_squares_num  = get_squares_num(squares);
	uint64_t rotated_squares_num = get_rotated_squares_num(squares);
    printf("Number of squares squares: %ld\n", square_squares_num);
    printf("Number of rotated squares: %ld\n", rotated_squares_num);
	printf("-------------------------------------------------\n");
    printf("Number of all squares:     %ld\n\n", square_squares_num + rotated_squares_num);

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

void display_squares(char grid[][COLS]) {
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

uint64_t get_squares_num(char grid[][COLS]) {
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
					sum_of_squares++;
				}
			}
		}
	}
	return sum_of_squares;
}

uint64_t get_rotated_squares_num(char grid[][COLS]) {
	uint64_t sum_of_rotated_squares = 0;
	for (int row = 0; row < ROWS; row++) {
		for (int col = 0; col < COLS; col++) {
			if (grid[row][col] == '#') {
				for (int dR = 1; dR < ROWS; dR++) {
					for (int dC = col; dC > 0; dC--) {
						if (grid[row + dR][col - dC]           == '#' && 
							grid[row + dR + dC][col - dC + dR] == '#' && 
							grid[row + dC][col + dR]           == '#'
						) {
							sum_of_rotated_squares++;
						}
					}
				}
			}
		}
	}
	return sum_of_rotated_squares;
}

