/*
 * fname: L4_count-all-sqrs-header-file-strarr.c
 */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include "input_5_5.h"
#include "functions.h"

/* === MAIN === */
int main(int argc, char **argv) {

	display_grid(biggrid);
	count_all_sqrs(biggrid);

	printf("\n");
	return 0;
} // end MAIN

