// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "delete_first.h"

char *delete_first(char *s, char *pattern)
{
	char *app = strstr(s, pattern);
	int before =  app - s;
	int removelen = strlen(pattern);
	char *newstr = malloc(strlen(s) - removelen + 1);
	strncpy(newstr, s, before);
        strcpy(newstr + before, app + removelen);
	return newstr;
}
