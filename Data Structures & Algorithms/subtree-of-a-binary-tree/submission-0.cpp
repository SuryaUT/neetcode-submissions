/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
private:
    bool isSameTree(TreeNode* p, TreeNode* q){
        if(!p && !q) return true;

        if(p && q && p->val == q->val){
            return isSameTree(p->left,q->left)
            && isSameTree(p->right, q->right);
        } else {
            return false;
        }
    }
public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(!root && !subRoot) return true;
        if(!subRoot) return true;
        if(!root) return false;

        queue<TreeNode*> q;

        q.push(root);

        while(!q.empty()){
            TreeNode* node = q.front();
            q.pop();

            if(node->val == subRoot->val
            && isSameTree(node, subRoot)) return true;

            if(node->left) q.push(node->left);
            if(node->right) q.push(node->right);
        }

        return false;
    }
};
