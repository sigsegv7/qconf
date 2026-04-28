/*
 * Copyright (c) 2026, Chloe Moffett.
 * Provided under the BSD-3 clause.
 */

#ifndef QCONF_STATE_H
#define QCONF_STATE_H 1

#include <stdint.h>

/*
 * Configuration state machine
 *
 * @in_fd:  Input file descriptor
 */
struct qconf_state {
    int in_fd;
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

#endif  /* QCONF_STATE_H */
