// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "mirror.h"

void mirror(char *s)
{
	int len = strlen(s);
	int i, index;
	char tmp;
	for(i = 0; i < (len >> 1); i++)
	{ 	index = len - i - 1;
		tmp = *(s+i);
		*(s+i)=*(s+index);
		*(s+index) = tmp;
	}
}
