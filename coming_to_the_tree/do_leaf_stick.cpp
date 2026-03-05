#include "do_leaf_stick.h"

struct leafs* leaf_constructor(struct Main_of_tree *tree, type_t value)
{
    kanareyka_checker(tree, __FILE__, __LINE__);

    AsserT(tree == NULL, NULL);

    struct leafs *leaf = (struct leafs*)calloc(1, sizeof(struct leafs));
    AsserT(leaf == NULL, NULL);

    // tree->Kana_ = 512;

    if(tree->size == 0)
    {
        (tree->size)++;

        tree->root = leaf;

        tree->root->value = value;

        return tree->root;
    }


    leaf->value = value;

    if(value <= tree->root->value)
        sravnenie(&(tree->root->left), leaf);
    else  sravnenie(&(tree->root->right), leaf);

    (tree->size)++;


    kanareyka_checker(tree, __FILE__, __LINE__);

    return leaf;
}


void sravnenie(struct leafs **left_right, struct leafs *leaf)
{
    if(*left_right == NULL)
    {
        *left_right = leaf;
        return ;
    }

    if(leaf->value <= (*left_right)->value)
        sravnenie(&((*left_right))->left, leaf);

    else sravnenie(&((*left_right))->right, leaf);
}
