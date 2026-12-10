#include <stdio.h>
#include <string.h>


int main(int argc, char **argv) {

	char strarr[7][25] = {
		"Gregor Redelonghi",
		"Tadeja Mali Redelonghi",
		"Spela Redelonghi",
		"Mark Redelonghi",
		"Zala Redelonghi",
		"Sisi Redelonghi",
		"#..#..#..#..#..#"
	};

	for(int i = 0; i < 7; i++) {
		printf("%s\n", strarr[i]);
	}

	printf("Char at 7,4: '%c'\n", strarr[6][3]);


	return 0;
}

