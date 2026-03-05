#include "constr_distr.h"


void grow_a_tree(struct Main_of_tree *tree)
{
    AsserT(tree == NULL, );

    tree->Kana_ = 914;
    tree->_reyka = 419;

    tree->size = 0;

    tree->root = NULL;
}


void fell_a_tree(struct Main_of_tree *tree)
{
    AsserT(tree == NULL, );

    tree->Kana_ = 0;
    tree->_reyka = 0;

    tree->size = 0;


    if(tree->root != NULL)
    {
        if(tree->root->left != NULL)
            cleaner(&(tree->root->left));
        
        if(tree->root->right != NULL)
            cleaner(&(tree->root->right));
        
        free(tree->root);
        tree->root = NULL;
    }
}


void cleaner(struct leafs **left_right)
{
    if((*left_right)->left == NULL && (*left_right)->right == NULL)
    {
        free(*left_right);
        *left_right = NULL;
        return ;
    }

    if((*left_right)->left != NULL)
        cleaner(&((*left_right))->left);

    if((*left_right)->right != NULL)
        cleaner(&((*left_right))->right);


    free(*left_right);
    *left_right = NULL;
}


void kanareyka_checker(struct Main_of_tree *tree, const char *file_n, int line_n)
{
    AsserT(tree == NULL, );

    if((tree->Kana_ != 914) || (tree->_reyka != 419))
        fprintf(stderr, "\nkanareyka in line, %s:%d\n", file_n, line_n);
}
