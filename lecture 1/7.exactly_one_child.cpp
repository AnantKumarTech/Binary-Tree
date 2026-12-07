#include <iostream>
#include <queue>
using namespace std;
class Tree
{
public:
    int val;
    Tree *left;
    Tree *right;
    Tree(int val)
    {
        this->val = val;
        left = right = NULL;
    }
};

int onChild(Tree *root)
{
    if (root == NULL)
        return 0;
    if (root->right == NULL && root->left != NULL)
    {
        return 1 + onChild(root->left) + onChild(root->right);
    }
    else if (root->right != NULL && root->left == NULL)
    {
        return 1 + onChild(root->left) + onChild(root->right);
    }
    else
    {
        return onChild(root->left) + onChild(root->right);
    }
}

int main()
{
    Tree *a = new Tree(2);
    Tree *b = new Tree(3);
    Tree *c = new Tree(4);
    Tree *d = new Tree(5);
    Tree *e = new Tree(6);
    Tree *f = new Tree(7);
    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;
    c->left = f;
    cout << onChild(a);
    return 0;
}