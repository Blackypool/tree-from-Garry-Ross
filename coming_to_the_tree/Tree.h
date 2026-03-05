#ifndef TREE_MAIN_H
#define TREE_MAIN_H

typedef int type_t;

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <math.h>
#include <getopt.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <errno.h>

#include "do_leaf_stick.h"
#include "constr_distr.h"
#include "Painter.h"
#include "go_to_html.h"


#define AsserT(what_need, retern)  \
            if(what_need){  \
                fprintf(stderr, "\nerror in line, %s:%d\n", __FILE__, __LINE__);  \
                return retern;  \
            }


struct Main_of_tree
{
    int Kana_ = 914;
    
    size_t size = 0;

    struct leafs* root = NULL;

    int _reyka = 419;
};


struct leafs
{
    type_t value = 0;

    struct leafs* left = NULL;
    struct leafs* right = NULL;
};


#endif