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
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        vector<TreeNode*> ans;
        for(int i=0;i<nums.size();i++){
            TreeNode* curr = new  TreeNode(nums[i]);
            while(!ans.empty() && ans.back()->val < nums[i]){
                curr->left = ans.back();
                ans.pop_back();
            }
            if(!ans.empty()){
                ans.back()->right = curr;
            
            }
                ans.push_back(curr);
        }
        return ans.front();
    }
};