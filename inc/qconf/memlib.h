/*
 * Copyright (c) 2026, Chloe Moffett.
 * Provided under the BSD-3 clause.
 */

#ifndef QCONF_MEMLIB_H
#define QCONF_MEMLIB_H 1

#include <stddef.h>

/*
 * malloc() wrapper that forces exist upon failure.
 *
 * @sz: Number of bytes to allocate
 *
 * Returns on success
 */
void *xmalloc(size_t sz);

#endif  /* QCONF_MEMLIB_H */
