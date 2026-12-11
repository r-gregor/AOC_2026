#ifndef FUNCTIONS_H
#define FUNCTIONS_H

void display_grid(char grid[][MAXCOLS]);
void display_all_squares(char grid[][MAXCOLS]);
void display_found_squares(char grid[][MAXCOLS]);
void display_single_grid_point(int row, int col, char grid[][MAXCOLS]);
uint64_t get_squares_num(char grid[][MAXCOLS]);
uint64_t get_rotated_squares_num(char grid[][MAXCOLS]);
void check_square(int _row1, int _col1, int dist1, char grid[][MAXCOLS]);
void count_all_sqrs(char grid[][MAXCOLS]);


/* display grid */
void display_grid(char grid[][MAXCOLS]) {
	for (int row = 0; row < ROWS; row++) {
		for (int col = 0; col < COLS; col++) {
			printf("%c", grid[row][col]);
		}
		printf("\n");
	}
	printf("\n");
}

/* get number of rotated squares */
uint64_t get_rotated_squares_num(char grid[][MAXCOLS]) {
	uint64_t sum_of_rotated_sqares = 0;
	for (int row = 0; row < ROWS - 1; row++) {
		for (int col = 1; col < COLS - 1; col++) {
			for (int dC = col; dC > 0; dC--) {
				for (int dR = 1; row + dR < ROWS - 1; dR++) {
					if(row + dR + dC > ROWS -1) break;
					if(col - dC + dR > COLS -1) break;
					if(row + dC > ROWS - 1) break;
					if(col + dR > COLS - 1) break;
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

/* display all possible squares */
void display_all_squares(char grid[][MAXCOLS]) {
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
void display_found_squares(char grid[][MAXCOLS]) {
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
uint64_t get_squares_num(char grid[][MAXCOLS]) {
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

void display_single_grid_point(int _row, int _col, char grid[][MAXCOLS]) {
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

void check_square(int _row1, int _col1, int dist1, char grid[][MAXCOLS]) {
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

void display_rows_sect(int top, int dist, char grid[][MAXCOLS]) {
	for (int row = top; row < top + dist ; row++) {
		for (int col = 0; col < COLS; col++) {
			printf("%c", grid[row][col]);
		}
		printf("\n");
	}
	printf("\n");
}

/* final sum of straight and rotated squares count */
void count_all_sqrs(char grid[][MAXCOLS]) {
	uint64_t square_squares_num  = get_squares_num(grid);
	uint64_t rotated_squares_num = get_rotated_squares_num(grid);
	printf("Number of squares squares: %ld\n", square_squares_num);
	printf("Number of rotated squares: %ld\n", rotated_squares_num);
	printf("-------------------------------------------------\n");
	printf("Number of all squares:     %ld\n\n", square_squares_num + rotated_squares_num);
}

#endif

