/*
 * fname: L4_count-sqr-sqrs-header-file-strarr.c
 */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>

/* === GLOBALS === */
#include "input_day_03.h"
#include "functions.h"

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

