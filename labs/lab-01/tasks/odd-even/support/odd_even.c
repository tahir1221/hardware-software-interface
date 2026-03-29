// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>
#include <stdlib.h>

#include "odd_even.h"

void print_binary(int number, int nr_bits)
{
	int i;
	char *arr = malloc(nr_bits);
	for (i = 0; i < nr_bits; i++) {
		*(arr + i) = number & 1;
		number = number >> 1;
	}
	printf("0b");
	for (i = nr_bits - 1; i >= 0; i--)
		printf("%d", *(arr + i));
	printf("\n");
	free(arr);
}

void check_parity(int *numbers, int n)
{
	int i, nr;
	for (i = 0; i < n; i++) {
		nr = *(numbers + i);
		if (nr & 1 == 1) {
			printf("0x%08X\n", curr_nr);
		} else {
			print_binary(curr_nr, 8);
		}
	}
}
