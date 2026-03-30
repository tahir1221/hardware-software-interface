// SPDX-License-Identifier: BSD-3-Clause

#include <stddef.h>

#include "pointers.h"

int my_strcmp(const char *s1, const char *s2)
{
	while(*s1 == *s2) {
		if(*s1 == '\0') return 0;
		s1++;
		s2++;
	}
	return *(unsigned char*)s1 - *(unsigned char*)s2;
}

void *my_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char *curr = (unsigned char*)dest;
	unsigned char *cpy = (unsigned char *)src;
	curr += n;
	cpy += n;
	for(int i = 0; i < n; i++) {
		*curr = *cpy;
		curr--;
		cpy--;
	}
	return dest;
}

char *my_strcpy(char *dest, const char *src)
{
	void *d = (void *)dest;
	const void *s = (const void*)src;
	dest = my_memcpy(d, s, strlen(src));
	return dest;
}
