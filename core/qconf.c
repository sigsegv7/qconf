/*
 * Copyright (c) 2026, Chloe Moffett.
 * Provided under the BSD-3 clause.
 */

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include "qconf/common.h"

/* Input configuration file */
static char *input_file = NULL;

static void
help(void)
{
    printf("usage: ./qconf <... flags>\n");
    printf("... [-i] Input file\n");
    printf("... [-v] Version\n");
    printf("... [-h] Display this help menu\n");
}

static void
version(void)
{
    printf("Q(uick) config %s\n", QCONF_VERSION);
}

int
main(int argc, char **argv)
{
    int opt;

    if (argc < 2) {
        fprintf(stderr, "too few arguments!\n");
        help();
        return -1;
    }

    while ((opt = getopt(argc, argv, "hvi:")) != -1) {
        switch (opt) {
        case 'h':
            help();
            return -1;
        case 'v':
            version();
            return 0;
        case 'i':
            if ((input_file = strdup(optarg)) == NULL) {
                fprintf(stderr, "out of memory!\n");
                return -1;
            }
            return 0;
        }
    }

    if (input_file == NULL) {
        fprintf(stderr, "no input file specified!\n");
        return -1;
    }

    free(input_file);
    return 0;
}
