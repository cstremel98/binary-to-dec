#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>

#define MAXSTR 8

int main() {
	char input_s[MAXSTR];
	int output_val = 0;

	if (isatty(fileno(stdin))) {
		printf("> ");		
		scanf("%s", input_s);
		printf("Binary: %s\n", input_s);
		int length = strlen(input_s);
		printf("length: %d\n", length);
	
		for(int i=0; i<length; i++) {
			output_val = output_val << 1;
			if (input_s[i] == '0') {
			} else if (input_s[i] == '1') {
				output_val += 1;
			} else {
				//printf("error\n");
				fprintf(stderr, "Unknown input character: '%c'.\n", input_s[i]);
				return 4;
			}
		}
	}
	
	printf("Decimal: %d\n", output_val);
	return 0;
}
