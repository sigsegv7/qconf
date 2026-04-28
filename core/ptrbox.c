/*
 * Copyright (c) 2026, Chloe Moffett.
 * Provided under the BSD-3 clause.
 */

#include <errno.h>
#include <stdlib.h>
#include "qconf/memlib.h"

int
ptrbox_init(struct ptrbox *ptrbox)
{
    if (ptrbox == NULL) {
        errno = -EINVAL;
        return -1;
    }

    ptrbox->head = NULL;
    ptrbox->tail = NULL;
    return 0;
}

void *
ptrbox_alloc(struct ptrbox *ptrbox, size_t sz)
{
    struct ptrbox_entry *entry;
    void *p;

    if (ptrbox == NULL) {
        return NULL;
    }

    /* Allocate required memory */
    p = xmalloc(sz);
    entry = xmalloc(sizeof(struct ptrbox_entry));

    /* Initialize the pointer box entry */
    entry->next = NULL;
    entry->ptr = p;

    /* Append or fit at end of list */
    if (ptrbox->tail == NULL) {
        ptrbox->tail = entry;
    } else {
        ptrbox->tail->next = entry;
        ptrbox->tail = entry;
    }

    /* Set the head if we need to */
    if (ptrbox->head == NULL) {
        ptrbox->head = entry;
    }

    return p;
}

void
ptrbox_destroy(struct ptrbox *ptrbox)
{
    struct ptrbox_entry *entry, *tmp;

    if (ptrbox == NULL) {
        return;
    }

    entry = ptrbox->head;
    while (entry != NULL) {
        if (entry->ptr != NULL) {
            free(entry->ptr);
        }

        tmp = entry;
        entry = entry->next;
        free(tmp);
    }
}
