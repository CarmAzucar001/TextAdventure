#include <iostream>

using namespace std;

// Template Node class for the binary tree
template <typename T>
class Node{
    public:
    // Data that the node will hold
    T data;
    // Pointer to the left child
    Node* left;
    //Pointer to the right child
    Node* right;

    // Parameterized Constructor for the node class 
    Node(T val, Node* l, Node* r){
        // The Node public members match the parameters for our constructor
        this->data = val;
        this->left = l;
        this->right = r;
    }
};