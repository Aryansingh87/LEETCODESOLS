class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int , int> m;
          for(int i=0;i<n;i++){
            m[nums[i]]=i;
          }

          for(auto& x : operations){
            int oldval = x[0];
            int newval = x[1];

            int idx = m[oldval];
            nums[idx] = newval;
            m.erase(oldval);
            m[newval] = idx;
          }
          return nums;
    }
};