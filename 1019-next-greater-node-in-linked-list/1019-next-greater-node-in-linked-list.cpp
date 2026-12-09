/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    vector<int> nextLargerNodes(ListNode* head) {
        vector<int> ans;
        if(head==nullptr) return ans;
        stack<pair<int , int>> st;
        ListNode* curr = head;
        int idx=0;
        while(curr){
            ans.push_back(0);
            while(st.size()>0 && st.top().second< curr->val){
                ans[st.top().first] = curr->val;
                st.pop();
            }
            st.push({idx , curr->val});
            curr = curr->next;
            idx++;
        }
        return ans;

    }
};