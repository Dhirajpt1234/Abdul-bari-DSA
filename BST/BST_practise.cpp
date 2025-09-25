// bst code for practise
// Dhiraj Parmeshwar Thorat

#include <bits/stdc++.h>
using namespace std;
#define Glolalspace 5;

class Node
{
    int data;
    Node *left;
    Node *right;

public:
    Node()
    {
        data = 0;
        left = right = NULL;
    }
    Node(int d)
    {
        left = right = NULL;
        data = d;
    }
    friend class bst;
};

class bst
{
    Node *root;

public:
    bst()
    {
        root = NULL;
    }
    Node *insert(Node *p, int key);
    void insert(int key)
    {
        root = insert(root, key);
    }

    void insertIT(Node *&p, int key);
    void insertIT(int key)
    {
        insertIT(root, key);
    }
    int getHeight(Node *p);
    void getHeight()
    {
        cout << "height of the tree is : ";
        cout << getHeight(root);
    }
    void preorder(Node *p);
    void preorder()
    {
        cout << "\nData is as follows : ";
        preorder(root);
    }

    bool Search(Node *p, int key);
    void search(int key)
    {
        if (Search(root, key))
            cout << "\nElement is present.👌👌";
        else
            cout << "\nElement is absent";
    }
};

Node *bst::insert(Node *p, int key)
{
    Node *node = p;
    if (node == NULL)
    {
        return new Node(key);
    }
    else
    {
        if (node->data == key)
        {
            cout << "Duplicates are not allowed....";
            return node;
        }
        else if (node->data < key)
        {
            node->right = insert(node->right, key);
        }
        else
        {
            node->left = insert(node->left, key);
        }
    }

    return node;
}

void bst::insertIT(Node *&p, int key)
{
    Node *t = new Node(key);

    if (p == NULL)
    {
        p = t;
        return;
    }
    else
    {
        Node *node = p;
        Node *prev = NULL;

        while (node)
        {
            prev = node;
            if (node->data == key)
            {
                cout << "Duplicate data is not allowed...";
                return;
            }
            else if (node->data < key)
            {
                node = node->right;
            }
            else
            {
                node = node->left;
            }
        }
        if (prev->data < key)
            prev->right = t;
        else
            prev->left = t;
    }
}

int bst ::getHeight(Node *p)
{
    if (p)
    {
        int l = getHeight(p->left);
        int r = getHeight(p->right);

        return 1 + max(l, r);
    }
    return 0;
}

void bst::preorder(Node *p)
{
    if (p)
    {
        cout << p->data << " ";
        preorder(p->left);
        preorder(p->right);
    }
}
int main()
{
    bst t1;

    // } while (choice);
    // int choice = 1;
    // do
    // {
    //     cout << "\nThe options are as follows : \n1.insert \n2.display \n3.Exit \n4.Height \n5.Search \n6.Insert iterative \n7.Print2D ";
    //     cout << "\nYour Choice : ";
    //     cin >> choice;

    //     switch (choice)
    //     {
    //     case 1:
    //         int data;
    //         cout << "\nINSERT";
    //         cout << "\nEnter the data : ";
    //         cin >> data;
    //         t1.insert(data);
    //         break;

    //     case 2:
    //         cout << " \nDISPLAY";
    //         t1.preorder();
    //         break;

    //     case 3:
    //         cout << "\nEXIT";
    //         choice = 0;
    //         break;

    //     case 4:
    //         cout << "\nINSERT";
    //         cout << "\nEnter the data : ";
    //         cin >> data;
    //         t1.insertIT(data);

    //         // case 5:
    //         //     cout << "\nSEARCH";
    //         //     int key;
    //         //     cout << "\nEnter the key : ";
    //         //     cin >> key;
    //         //     t1.search(key);

    //         // case 6:

    //         // case 7:
    //         //     t1.print2D(5);

    //     default:
    //         break;
    //     }

    t1.insertIT(5);
    t1.preorder();
    t1.insertIT(5);
    t1.insertIT(10);
    t1.preorder();
    t1.insertIT(7);
    t1.preorder();
    t1.insertIT(2);
    t1.preorder();
    t1.insert(19);
    t1.preorder();

    return 0;
}