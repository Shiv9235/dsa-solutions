#include <iostream>

using namespace std;

class TreeNode
{
public:
    int data;
    TreeNode *left;
    TreeNode *right;

    TreeNode(int val)
    {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

vector<int> floorCeilOfBST(TreeNode *root, int key)
{
    int floorVal = -1;
    int ceilVal = -1;

    TreeNode *temp = root;

    while (temp != nullptr)
    {
        if (temp->data == key)
        {
            floorVal = key;
            ceilVal = key;
            break;
        }
        else if (temp->data < key)
        {
            floorVal = temp->data;
            temp = temp->right;
        }
        else
        {
            ceilVal = temp->data;
            temp = temp->left;
        }
    }

    return {floorVal, ceilVal};
}

int main()
{
    return 0;
}