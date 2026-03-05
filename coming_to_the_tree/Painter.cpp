#include "Painter.h"

void pre_order_printf(struct leafs *leaf)
{
    if(leaf != NULL)
    {
        printf("(");

        printf("%d", leaf->value);


        if(leaf->left != NULL)
            pre_order_printf(leaf->left);

        if(leaf->right != NULL)
            pre_order_printf(leaf->right);

        printf(")");
    }
}


void post_order_printf(struct leafs *leaf)
{
    if(leaf != NULL)
    {
        printf("(");

        if(leaf->left != NULL)
            post_order_printf(leaf->left);

        if(leaf->right != NULL)
            post_order_printf(leaf->right);


        printf("%d", leaf->value);

        printf(")");
    }
}


void in_order_printf(struct leafs *leaf)
{
    if(leaf != NULL)
    {
        printf("(");

        if(leaf->left != NULL)
            in_order_printf(leaf->left);


        printf("%d", leaf->value);


        if(leaf->right != NULL)
            in_order_printf(leaf->right);

        printf(")");
    }
}


void true_picture(struct leafs *leaf, int *number_of_zapusk, const char* text)
{
    AsserT(leaf == NULL, );

    char str[26] = {};
    snprintf(str, sizeof str, "tree_dump_%d.dot", *number_of_zapusk);

    FILE *fp_out = fopen(str, "w");
    AsserT(fp_out == NULL, );

    fprintf(fp_out, "digraph\n{\nrankdir=TB;\nnodesep=0.4;\nranksep=1.0;\n");
    fprintf(fp_out, "  label =\"%s\";\nlabelloc=t;\n", text);


    draw_list(fp_out, leaf);

    draw_list_edg(fp_out, leaf);


    fprintf(fp_out, "\n}");

    fclose(fp_out);

    call_terminal(*number_of_zapusk);

    (*number_of_zapusk)++;
}


void draw_list(FILE *fp_out, struct leafs *leaf)
{
    if(leaf == NULL)
    {
        return ;
    }
    

    fprintf(fp_out, "leaf_%p [label = \"{index = %p | val = %d | {left = %p | right = %p}}\", \
                shape = \"rectangle\", style = \"rounded, filled\", \
                    fillcolor = \"#35c986ff\", fontcolor = \"#000000\", shape = Mrecord];\n", leaf, leaf, leaf->value, leaf->left, leaf->right);

    if(leaf->left != NULL)
        draw_list(fp_out, leaf->left);


    if(leaf->right != NULL)
        draw_list(fp_out, leaf->right);
}


void draw_list_edg(FILE *fp_out, struct leafs *leaf)
{
    if(leaf == NULL)
    {
        return ;
    }

    if(leaf->left != NULL)
    {
        fprintf(fp_out, "  leaf_%p -> leaf_%p;\n", leaf, leaf->left);
        draw_list_edg(fp_out, leaf->left);
    }

    if(leaf->right != NULL)
    {
        fprintf(fp_out, "  leaf_%p -> leaf_%p;\n", leaf, leaf->right);
        draw_list_edg(fp_out, leaf->right);
    }
}


void call_terminal(int number_of_zapusk) 
{
    char apple_script[512] = {};

    snprintf(apple_script, sizeof(apple_script), "cd ~/Desktop/прога/coming_to_the_tree && dot -Tpng tree_dump_%d.dot -o try_try_%d.png && \
        open try_try_%d.png", number_of_zapusk, number_of_zapusk, number_of_zapusk);
    
    system(apple_script);
}
