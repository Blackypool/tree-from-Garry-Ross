#ifndef PAINTER
#define PAINTER

#include "Tree.h"

void pre_order_printf(struct leafs *leaf);

void post_order_printf(struct leafs *leaf);
    
void in_order_printf(struct leafs *leaf);

void true_picture(struct leafs *leaf, int *number_of_zapusk, const char* text);

void draw_list(FILE *fp_out, struct leafs *leaf);

void call_terminal(int number_of_zapusk);

void draw_list_edg(FILE *fp_out, struct leafs *leaf);


#endif