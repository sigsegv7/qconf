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

    return 0;
}
