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
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(!p && !q) return true;
        if(!p != !q) return false;
        if(p->val != q->val) return false;

        queue<TreeNode*> qp;
        queue<TreeNode*> qq;

        qp.push(p);
        qq.push(q);

        while(!qp.empty()){
            int pSize = qp.size();
            int qSize = qq.size();
            if(pSize != qSize) return false;

            for(int i = 0; i < pSize; i ++){
                TreeNode* pNode = qp.front();
                TreeNode* qNode = qq.front();
                
                if(!pNode->left != !qNode->left){
                    return false;
                } else if(pNode->left && qNode->left){
                    if(pNode->left->val != qNode->left->val) return false;
                    qp.push(pNode->left);
                    qq.push(qNode->left);
                }

                if(!pNode->right != !qNode->right){
                    return false;
                } else if(pNode->right && qNode->right){
                    if(pNode->right->val != qNode->right->val) return false;
                    qp.push(pNode->right);
                    qq.push(qNode->right);
                }
                qp.pop();
                qq.pop();
            }

            
        }

        return true;
    }
};
