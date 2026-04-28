/*
 * Copyright (c) 2026, Chloe Moffett.
 * Provided under the BSD-3 clause.
 */

#ifndef QCONF_MEMLIB_H
#define QCONF_MEMLIB_H 1

#include <stddef.h>

/*
 * Represents a single entry within a pointer
 * box
 *
 * @ptr:  Memory backed by pointer box
 * @next: Next pointer box entry in this list
 */
struct ptrbox_entry {
    void *ptr;
    struct ptrbox_entry *next;
};

/*
 * A pointer box stores references to allocated memory
 * so that they may be cleaned up after use.
 *
 * @head: Pointer box head
 * @tail: Tail of pointerbox
 * @count: Number of elements within this list
 */
struct ptrbox {
    struct ptrbox_entry *head;
    struct ptrbox_entry *tail;
};

/*
 * Allocate memory and save the reference using a pointer
 * box
 *
 * @ptrbox:  Pointerbox to allocate from
 * @sz:      Number of bytes to allocate
 *
 * Returns the allocated memory base on success
 */
void *ptrbox_alloc(struct ptrbox *ptrbox, size_t sz);

/*
 * Deallocate all memory associated with a pointer
 * box
 *
 * @ptrbox: Pointer box to destroy
 */
void ptrbox_destroy(struct ptrbox *ptrbox);

/*
 * Initialize a pointer box
 *
 * @ptrbox: Pointer box to initialize
 *
 * Returns zero on success
 */
int ptrbox_init(struct ptrbox *ptrbox);

/*
 * malloc() wrapper that forces exist upon failure.
 *
 * @sz: Number of bytes to allocate
 *
 * Returns on success
 */
void *xmalloc(size_t sz);

#endif  /* QCONF_MEMLIB_H */
