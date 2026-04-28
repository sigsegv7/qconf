/*
 * Copyright (c) 2026, Chloe Moffett.
 * Provided under the BSD-3 clause.
 */

#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "qconf/memlib.h"

void *
xmalloc(size_t sz)
{
    void *p;

    assert(sz != 0 && "size cannot be zero");
    if ((p = malloc(sz)) == NULL) {
        fprintf(stderr, "out of memory!\n");
        exit(1);
    }

    return p;
}
