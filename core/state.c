/*
 * Copyright (c) 2026, Chloe Moffett.
 * Provided under the BSD-3 clause.
 */

#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include "qconf/state.h"

int
qconf_state_init(struct qconf_state *state, const char *path)
{
    if (state == NULL) {
        return -1;
    }

    memset(state, 0, sizeof(*state));
    state->in_fd = open(path, O_RDONLY);
    if (state->in_fd < 0) {
        return -1;
    }

    if (ptrbox_init(&state->ptrbox) < 0) {
        close(state->in_fd);
        return -1;
    }

    return 0;
}

void
qconf_state_destroy(struct qconf_state *state)
{
    if (state == NULL) {
        return;
    }

    close(state->in_fd);
    ptrbox_destroy(&state->ptrbox);
}
