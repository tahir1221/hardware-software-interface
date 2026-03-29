// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "len_xor.h"

int my_strlen(const char *str)
{
	int cnt = 0;
	while(*str != '\0') {
		str++;
		cnt++;
	}
	return cnt;
}

void equality_check(const char *str)
{
	int i,len;
	len = my_strlen(str);
	for(i = 0; i < len; i++) {
	if((*(str + i) ^ *(str + (i + (1 << i)) % len)) == 0) {
		printf("Address of %c : %p\n", *(str+i), (void*)str+i);
	}
}
