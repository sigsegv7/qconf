/*
 * Copyright (c) 2026, Chloe Moffett.
 * Provided under the BSD-3 clause.
 */

#ifndef QCONF_TOKEN_H
#define QCONF_TOKEN_H 1

#include <stdint.h>
#include <stddef.h>

/* Valid token types */
typedef enum {
    TT_NONE,        /* '[none]' */
    TT_SET,         /* 'set'    */
    TT_OPTION       /* 'option' */
} tt_t;

/*
 * Represents a lexical token
 *
 * @type: Token type
 */
struct token {
    tt_t type;
    union {
        char c;
    };
};

#endif  /* !QCONF_TOKEN_H */
