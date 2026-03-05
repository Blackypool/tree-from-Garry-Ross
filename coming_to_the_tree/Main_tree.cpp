#include "Tree.h"


int main()
{
    int number_of_zapusk = 0;

    struct Main_of_tree tree = {};

    grow_a_tree(&tree);

    struct leafs* Root = leaf_constructor(&tree, 11);
    AsserT(Root == NULL, 0);
    true_picture(tree.root, &number_of_zapusk, "leaf_constructor(&tree, 11);");


    struct leafs* leaf_1 = leaf_constructor(&tree, 22);
    AsserT(leaf_1 == NULL, 0);
    true_picture(tree.root, &number_of_zapusk, "leaf_constructor(&tree, 22);");


    struct leafs* leaf_2 = leaf_constructor(&tree, 33);
    AsserT(leaf_2 == NULL, 0);
    true_picture(tree.root, &number_of_zapusk, "leaf_constructor(&tree, 33);");

    
    struct leafs* leaf_3 = leaf_constructor(&tree, 23);
    AsserT(leaf_3 == NULL, 0);
    true_picture(tree.root, &number_of_zapusk, "leaf_constructor(&tree, 23);");


    struct leafs* leaf_4 = leaf_constructor(&tree, 5);
    AsserT(leaf_4 == NULL, 0);
    true_picture(tree.root, &number_of_zapusk, "leaf_constructor(&tree, 5);");


    struct leafs* leaf_5 = leaf_constructor(&tree, 17);
    AsserT(leaf_5 == NULL, 0);
    true_picture(tree.root, &number_of_zapusk, "leaf_constructor(&tree, 17);");


    struct leafs* leaf_6 = leaf_constructor(&tree, 15);
    AsserT(leaf_6 == NULL, 0);
    true_picture(tree.root, &number_of_zapusk, "leaf_constructor(&tree, 15);");


    struct leafs* leaf_7 = leaf_constructor(&tree, 9);
    AsserT(leaf_7 == NULL, 0);
    true_picture(tree.root, &number_of_zapusk, "leaf_constructor(&tree, 9);");


    struct leafs* leaf_8 = leaf_constructor(&tree, 6);
    AsserT(leaf_8 == NULL, 0);
    true_picture(tree.root, &number_of_zapusk, "leaf_constructor(&tree, 6);");


    struct leafs* leaf_9 = leaf_constructor(&tree, 7);
    AsserT(leaf_9 == NULL, 0);
    true_picture(tree.root, &number_of_zapusk, "leaf_constructor(&tree, 7);");
        

    struct leafs* leaf_10 = leaf_constructor(&tree, 3);
    AsserT(leaf_10 == NULL, 0);
    true_picture(tree.root, &number_of_zapusk, "leaf_constructor(&tree, 3);");

        
    struct leafs* leaf_11 = leaf_constructor(&tree, 10);
    AsserT(leaf_11 == NULL, 0);
    true_picture(tree.root, &number_of_zapusk, "leaf_constructor(&tree, 10);");

        
    struct leafs* leaf_13 = leaf_constructor(&tree, 2);
    AsserT(leaf_13 == NULL, 0);
    true_picture(tree.root, &number_of_zapusk, "leaf_constructor(&tree, 2);");



    printf("pre_order:    ");
    pre_order_printf(tree.root);

    printf("\n\npost_order:   ");
    post_order_printf(tree.root);

    printf("\n\nin_order:     ");
    in_order_printf(tree.root);


    go_to_html(number_of_zapusk);


    fell_a_tree(&tree);

    return 0;
}
