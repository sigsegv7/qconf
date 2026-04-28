/*
 * Copyright (c) 2026, Chloe Moffett.
 * Provided under the BSD-3 clause.
 */

#ifndef QCONF_STATE_H
#define QCONF_STATE_H 1

#include <stdint.h>
#include "qconf/memlib.h"

/*
 * Configuration state machine
 *
 * @in_fd:  Input file descriptor
 * @ptrbox: Global pointer box
 */
struct qconf_state {
    int in_fd;
    struct ptrbox ptrbox;
};

/*
 * Initialize the qconf state machine
 *
 * @state: State machine to initialize
 * @path:  Input file path
 *
 * Returns zero on success
 */
int qconf_state_init(struct qconf_state *state, const char *path);

/*
 * Destroy the state machine
 *
 * @state: State machine to destroy
 */
void qconf_state_destroy(struct qconf_state *state);

#endif  /* QCONF_STATE_H */
