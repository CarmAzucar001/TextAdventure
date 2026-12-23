#include <iostream>
#include "Node.h"

using namespace std;

template <typename T>
class BinaryTree{

    // Private member for the root of the tree
    private:
    Node<T>* root;

    public:

    //Construtor for the Binary Tree that initalizes to null
    BinaryTree(){
        this->root = nullptr;
    }

    // Check if the binary tree is empty
    bool isEmpty(){
        // return the result from the condition (root != nullptr)
        // if the root == null then the tree is empty - return true
        // Otherwise return false 
        return (root == nullptr)? true : false;
    }




    
};