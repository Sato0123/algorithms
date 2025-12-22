#pragma once

#include <stdlib.h>
#include <vector>

class Node{
    public : 
        int value;
        std::vector<Node*> children;

    Node(int val):value(val){}

    void addChile(Node * node){
       children.push_back(node); 
    }
};

class Tree{
    private:
        Node *root;

        void all_delete(Node * node){
            for (Node * node : root->children)
                all_delete(node);
            delete(node);
        };
        

    public :
        Tree (){}
        ~Tree (){}
};



int test_GeneralTree();