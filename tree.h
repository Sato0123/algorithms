#pragma once

#include <stdlib.h>

typedef struct g_tree_node{
    int value;
    int cnt_child;
    struct g_tree_node **children;
}g_node;