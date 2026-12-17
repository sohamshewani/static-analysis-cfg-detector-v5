#include <stdio.h>
#include <stdlib.h>
#include "static_analysis.h"

int main(int argc, char *argv[]) {
	if (argc != 2) {
		fprintf(stderr, "Usage: %s <file>
", argv[0]);
		return EXIT_FAILURE;
	}

	char *file = argv[1];
	FILE *fp = fopen(file, "r");
	if (!fp) {
		fprintf(stderr, "Error opening file: %s\n", file);
		return EXIT_FAILURE;
	}

	int result = analyze_file(fp);
	fclose(fp);

	if (result == 0) {
		printf("File passed static analysis\n");
	} else {
		printf("File failed static analysis\n");
	}

	return result;
}