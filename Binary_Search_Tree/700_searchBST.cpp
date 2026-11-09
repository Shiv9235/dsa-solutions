#include <iostream>

using namespace std;

class TreeNode
{
public:
    int val;
    TreeNode *left;
    TreeNode *right;

    TreeNode(int data)
    {
        val = data;
        left = nullptr;
        right = nullptr;
    }
};

TreeNode *searchBST(TreeNode *root, int val)
{
    while (root != nullptr && root->val != val)
    {
        root = root->val > val ? root->left : root->right;
    }

    return root;
}

int main()
{
    return 0;
}