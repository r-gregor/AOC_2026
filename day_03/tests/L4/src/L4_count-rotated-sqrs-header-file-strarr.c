/*
 * fname: L4_count-rotated-sqrs-header-file-strarr.c
 */
#include <stdio.h>
#include <string.h>
#include <stdint.h>

#include "input_day_03.h"
#include "functions.h"

/* === MAIN === */
int main(int argc, char **argv) {

	display_grid(biggrid);
	printf("Number of squares: %ld\n", get_rotated_squares_num(biggrid));

	printf("\n");
	return 0;
} // end MAIN

