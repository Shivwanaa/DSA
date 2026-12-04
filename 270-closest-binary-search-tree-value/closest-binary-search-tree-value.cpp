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
int ans;
double diff=1e9;
    void check(TreeNode* root, double target){
        if(!root){
            return;
        }
        double curr=abs(double(root->val)-target);
        if(root->val>target){
            if(diff>curr ||(curr==diff && ans>root->val)){
                diff=curr;
                ans=root->val;
            }
            check(root->left,target);
        }
        else{
            if(diff>curr ||(curr==diff && ans>root->val)){
                diff=curr;
                ans=root->val;
            }
            check(root->right,target);
        }
    }
    int closestValue(TreeNode* root, double target) {
        
        check(root,target);
        return ans;
    }
};