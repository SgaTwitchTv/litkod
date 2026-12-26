#include <iostream>
#include <vector>
using namespace std;

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

Treenode* dfs(TreeNode* root, int depth, int& maxDepth)
{
    if (root == nullptr)
    {
        return nullptr;
    }

    if (root->left == nullptr && root->right == nullptr)
    {
        if (depth > maxDepth)
        {
            maxDepth = depth;
        }

        return nullptr;
    }

    if (root->left != nullptr)
    {
        dfs(root->left, depth + 1, maxDepth);
    }
    
    if (root->right != nullptr)
    {
        dfs(root->right, depth + 1, maxDepth);
    }

    return root;
}

int main()
{
    TreeNode* root = new TreeNode(1);

    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);

    int maxDepth = 0;

    dfs(root, 1, maxDepth);

    cout << maxDepth << endl;

    return 0;
}