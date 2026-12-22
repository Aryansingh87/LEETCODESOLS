class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();
       map<char , int> m;
       for(char ch : s){
        m[ch]++;
       }
       vector<int> counts;
       for(auto& pair : m){
        counts.push_back(pair.second);
       }
      
       int d=counts.size()-k;
       if(d<=0) return 0;
        sort(counts.begin(),counts.end());
        int deletions = accumulate(counts.begin(), counts.begin() + d, 0);
    
    return deletions;
       
    }
};