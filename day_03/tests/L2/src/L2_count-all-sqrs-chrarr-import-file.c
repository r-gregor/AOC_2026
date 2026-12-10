/*
 * fname: L2_count-all-sqrs-chrarr-import-file.c
 */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>

#define ROWS 141
#define COLS 141

/* === GLOBALS === */
const char *fname = "input_day_03.txt";
uint64_t input_file_size = 0;

/* === FUNCTIONS === */
void display_grid(char grid_array[][COLS]);
void display_all_squares(char grid[][COLS]);             /* unused */
void display_squares(char grid[][COLS]);                 /* unused */
uint64_t get_squares_num(char grid[][COLS]);
uint64_t get_rotated_squares_num(char grid[][COLS]);
void count_all_sqrs(char grid[][COLS]);

/* === MAIN === */
int main(int argc, char **argv) {

	FILE *fp = NULL; /* file pointer */

	fp = fopen(fname, "r");
	if(!fp) {
		perror("ERROR");
		return EXIT_FAILURE;
	}

	fseek(fp, 0L, SEEK_END);
	input_file_size = ftell(fp);
	fseek(fp, 0L, SEEK_SET);

	char squares[ROWS][COLS];
	int i, j;

	for (i = 0; i < ROWS; i++) {
		for (j = 0; j < COLS; j++) {
			// from: https://stackoverflow.com/questions/42253733/reading-in-a-text-file-into-a-2d-array-in-c
			// Fortunately, scanf can be instructed to skip whitespace characters when awaiting a character
			// input. Simply add a space in the beginning of the format specifier string:
			// [space] before ' %c' prevents inclusion of newline from file lines!
			//          v
			fscanf(fp, " %c", &squares[i][j]);
		}
	}


	// display_grid(squares);
	/*
	uint64_t square_squares_num  = get_squares_num(squares);
	uint64_t rotated_squares_num = get_rotated_squares_num(squares);
    printf("Number of squares squares: %ld\n", square_squares_num);
    printf("Number of rotated squares: %ld\n", rotated_squares_num);
	printf("-------------------------------------------------\n");
    printf("Number of all squares:     %ld\n\n", square_squares_num + rotated_squares_num);
	*/

	count_all_sqrs(squares);

	printf("\n");
	return 0;
} // end MAIN


/* === FUNCTIONS DEFINITIONS === */

/* display grid */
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

/* display all possible squares */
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

/* display straight squares */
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

/* get number of straight squares */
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
					sum_of_squares += 1;
				}
			}
		}
	}
	return sum_of_squares;
}

/* get number of rotated squares */
uint64_t get_rotated_squares_num(char grid[][COLS]) {
	uint64_t sum_of_rotated_sqares = 0;
	for (int row = 0; row < ROWS; row++) {
		for (int col = 0; col < COLS; col++) {
			for (int dR = 1; dR < ROWS; dR++) {
				if(row + dR > ROWS - 1) break;
				for (int dC = col; dC > 0; dC--) {
					if(col - dC + dR > COLS - 1) break;
					if(col - dC < 0) break;
					if (grid[row][col]                     == '#' && 
						grid[row + dR][col - dC]           == '#' && 
						grid[row + dR + dC][col - dC + dR] == '#' && 
						grid[row + dC][col + dR]           == '#'
					) {
						sum_of_rotated_sqares += 1;
					}
				}
			}
		}
	}
	return sum_of_rotated_sqares;
}

/* final sum of straight and rotated squares count */
void count_all_sqrs(char grid[][COLS]) {
	uint64_t square_squares_num  = get_squares_num(grid);
	uint64_t rotated_squares_num = get_rotated_squares_num(grid);
	printf("Number of squares squares: %ld\n", square_squares_num);
	printf("Number of rotated squares: %ld\n", rotated_squares_num);
	printf("-------------------------------------------------\n");
	printf("Number of all squares:	   %ld\n\n", square_squares_num + rotated_squares_num);
}

