/*
 * fname: src/biggrid_test.c
 */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include "input_day_03.h"


int main(int argc, char **argv) {


	// for(int row = 0; row < ROWS; row++) {
	// 	printf("Line %d: %s\n", row + 1, biggrid[row]);
	// }

	for(int row = 0; row < ROWS; row++) {
			printf("Line %d: ", row + 1);
		for (int col = 0; col < COLS; col++) {
			printf("%c",  biggrid[row][col]);
		}
		printf("\n");
	}

	printf("\n");
	return 0;
} // end MAIN
/* === MAIN === */
