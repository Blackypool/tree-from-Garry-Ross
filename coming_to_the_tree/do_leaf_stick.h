#ifndef DO_LEAF
#define DO_LEAF

#include "Tree.h"

struct leafs* leaf_constructor(struct Main_of_tree *tree, type_t value);

void sravnenie(struct leafs **left, struct leafs *leaf);

#endif