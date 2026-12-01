#include <iostream>

using namespace std;

struct Nodetype {
    int data;
    int height;
    Nodetype* right;
    Nodetype* left;

    Nodetype (int val) : data(val), height(1), left(nullptr), right(nullptr) {}

};

class AVL {
private:
    Nodetype* root;

    int getHeight(Nodetype* node) const{
        return node ? node->height : 0;
    };

    int getbalance(Nodetype* node) const(
        return node ? getHeight(node->left) - getHeight(node->right) : 0;
    );

    int getHeight (Nodetype* node) const{
        if (node){
            return 1 + max(getHeight(node->left), getHeight(node->right))
        }
    }

    int updateHeight(node* node){
        if(node){
            node->height = 1 + max(getHeight(node->right), getHeight(node->left));
        }
    }

    Node* rightRotate(node* y){
        node* x = y->left;
        node* T2 = x->right;

        x->right = y;
        y->left = T2;

        updateHeight(x);
        updateHeight(y);

        return x;
    }

    Node* leftRotate(node* y){
        node* x = y->right;
        node* T2 = x->left;

        x->left = y;
        y->right = T2;

        updateHeight(x);
        updateHeight(y);
    }

    node* rebalance(node* node){
        updateHeight(node);
        int balance = getBalance(node);

        if (balance > 1){
            if(getbalance(node->left) < 0){
                node->left = leftRotate(node->left);
            }
            return rightRotate(node);
        };
        if (balance < -1){
            if(getBalance(node->right) < 0){
                node->right = rightRotate(node->);
            }
            return leftRotate(node);
        };

        }

    node* insertion(node* node, int data){
        if(!node) return new Node(key)

        if (data > node->data){
            return insertion(node->right, data);
        } else if (data < node->data){
            return insertion(node->left, data);
        else{
            return node;
        };

    node* MinValueNode(node* node){
        Node* current = node 
        while(current->left != nullptr){
            current = current 
        }
    }
        }
    
    }


}