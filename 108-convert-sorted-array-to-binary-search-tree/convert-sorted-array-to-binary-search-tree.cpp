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
    TreeNode*check(vector<int>& nums,int l,int r){
        if(l>r){
            return nullptr;
        }
        int mid=(l+r)/2;
        TreeNode*m=new TreeNode(nums[mid]);
        m->left=check(nums,l,mid-1);
        m->right=check(nums,mid+1,r);
        return m;
    }
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        return check(nums,0,nums.size()-1);
    }
};