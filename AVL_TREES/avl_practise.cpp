// AVL tree
// Dhiraj Parmeshwar Thorat

#include <bits/stdc++.h>
using namespace std;
#define globalSpace 5;

class Node
{
    Node *left;
    Node *right;
    int data;

public:
    Node()
    {
        data = 0;
        left = right = NULL;
    }
    Node(int d)
    {
        data = d;
        left = right = NULL;
    }
    friend class AVL;
};

class AVL
{
    Node *root;

public:
    AVL()
    {
        root = NULL;
    }

    Node *insertRE(Node *p, int key);
    void insertRE(int key) { root = insertRE(root, key); }

    void insertIT(Node *p, int key);
    void insertIT(int key) { insertIT(root, key); }

    int getHeight(Node *p);
    int getHeight() { return getHeight(root); }

    // traversals
    void preOrder(Node *p);
    void preOrder() { preOrder(root); }

    int getBF(Node *p);

    Node *rigthRotate(Node *p);
    Node *leftRotate(Node *p);
};

Node *AVL::insertRE(Node *node, int key)
{
    if (node == NULL)
    {
        node = new Node(key);
        return node;
    }
    else if (node->data < key)
    {
        node->right = insertRE(node->right, key);
    }
    else if (node->data > key)
    {
        node->left = insertRE(node->left, key);
    }
    else
        return node;

    int n = getBF(node);

    if (n > 1 && key < node->left->data)
    {
        return rigthRotate(node);
    }
    else if (n > 1 && key > node->left->data)
    {
        node->left = leftRotate(node->left);
        return rigthRotate(node);
    }
    else if (n < -1 && key > node->right->data)
    {
        return leftRotate(node);
    }
    else if (n < -1 && key < node->right->data)
    {
        node->right = rigthRotate(node->right);
        return leftRotate(node);
    }

    return node;
}

void AVL::preOrder(Node *p)
{
    if (p)
    {
        cout << p->data << " ";
        preOrder(p->left);
        preOrder(p->right);
    }
}
Node *AVL::rigthRotate(Node *p)
{
    Node *x = p->left;
    Node *y = x->right;

    x->right = p;
    p->left = y;

    return x;
}

Node *AVL::leftRotate(Node *p)
{
    Node *x = p->right;
    Node *y = x->left;

    x->left = p;
    p->right = y;

    return x;
}

int AVL ::getBF(Node *node)
{
    int l = getHeight(node->left);
    int r = getHeight(node->right);

    return l - r;
}

int AVL::getHeight(Node *root)
{
    if (root)
    {
        int l = getHeight(root->left);
        int r = getHeight(root->right);

        return 1 + max(l, r);
    }
    return 0;
}

int main()
{
    AVL a;

    a.insertRE(2);
    a.preOrder();
    a.insertRE(3);
    a.preOrder();
    a.insertRE(5);
    a.preOrder();

    return 0;
}