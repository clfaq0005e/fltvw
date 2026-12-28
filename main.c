#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#define RED "\x1b[1;31m"
#define GREEN "\x1b[1;32m"
#define BLUE "\x1b[1;34m"
#define RESET "\x1b[0m"

typedef union {
    float f;
    uint32_t u;
} bits;

void print_float_bits(float f) {
    printf("f: %16.12f ->", f);

    bits bits = {.f = f};

    for (size_t i = 0; i < 32; ++i) {
	if (i % 8 == 0) {
	    printf(" ");
	}

	if (i == 0) {
	    printf(RED);
	} else if (i == 1) {
	    printf(GREEN);
	} else if (i == 9) {
	    printf(BLUE);
	}

	size_t bit_ix = 31 - i;
	uint32_t bit = (bits.u >> bit_ix) & 1u;
	printf("%u", bit);
    }

    printf(RESET "\n");
}

int main(void) {
    float floats[] = {0.5f, 1.0f, 1.5f, 2.0f, 3.0f, 4.0f, 8.0f};
    
    for (size_t i = 0; i < sizeof floats / sizeof* floats; ++i) {
	print_float_bits(floats[i]);
    }
    printf("\n");
    
    bits bits;

    bits.u = 0b01000010100010100000000000000000;
    print_float_bits(bits.f);
    printf("\n");


    bits.u = 0b01000011110100100000000000000000;

    return 0;
}
