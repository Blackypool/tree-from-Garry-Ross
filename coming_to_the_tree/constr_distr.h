#ifndef CON_DIS
#define CON_DIS

#include "Tree.h"


void kanareyka_checker(struct Main_of_tree *tree, const char *file_n, int line_n);                                                                                                              //cleaner(&tree->root);

void cleaner(struct leafs **left_right);

void fell_a_tree(struct Main_of_tree *tree);

void grow_a_tree(struct Main_of_tree *tree);


#endif