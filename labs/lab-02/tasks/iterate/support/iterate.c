// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>

#include "iterate.h"
#include "array.h"

void print_chars(void)
{
	unsigned char *ptr = (unsigned char*)&v;
	int len = sizeof(v) / sizeof(unsigned char*);
	for(int i = 0; i < len; i++) {
		printf("%p : 0x%x\n", ptr, *ptr);
		ptr++;
	}

	printf("-------------------------------\n");
}

void print_shorts(void)
{
        unsigned short *ptr = (unsigned short*)&v;
        int len = sizeof(v) / sizeof(unsigned short*);
        for(int i = 0; i < len; i++) {
                printf("%p : 0x%x\n", ptr, *ptr);
                ptr++;
        }
	printf("-------------------------------\n");
}

void print_ints(void)
{
        unsigned int *ptr = (unsigned int*)&v;
        int len = sizeof(v) / sizeof(unsigned int*);
        for(int i = 0; i < len; i++) {
                printf("%p : 0x%x\n", ptr, *ptr);
                ptr++;
        }


	printf("-------------------------------\n");
}

void print_long_longs(void)
{
        unsigned long long *ptr = (unsigned long long*)&v;
        int len = sizeof(v) / sizeof(unsigned long long*);
        for(int i = 0; i < len; i++) {
                printf("%p : 0x%x\n", ptr, *ptr);
                ptr++;
        }

	printf("-------------------------------\n");
}
