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
long long cand1=LONG_MAX,cand2=LONG_MAX;

    void check(TreeNode* root){
        if(!root){
            return;
        }
        if(cand1>root->val){
            cand1=root->val;
        }
        else if(cand2>root->val && cand1!=root->val){
            cand2=root->val;
        }
        check(root->left);
        check(root->right);
    }
    int findSecondMinimumValue(TreeNode* root) {
        check(root);
        if(cand2==LONG_MAX){
            return -1;
        }
        return cand2;
    }
};