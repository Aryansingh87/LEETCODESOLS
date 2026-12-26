class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        long long n = bulbs.size();
        sort(bulbs.begin() , bulbs.end());
        vector<int> ans;
        int i=0;
        while(i<n){
            if(i+1 < n && bulbs[i]==bulbs[i+1]){
                i = i+2;
            }
            else{
                ans.push_back(bulbs[i]);
                i=i+1;
            }
        }
        return ans;
    }
};