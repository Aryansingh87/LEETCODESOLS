class Solution {
public:
    int minimumLength(string s) {
         unordered_map<char , int> m;
         for(char ch : s){
            m[ch]++;
         }

         int count=0;
         for(auto& pair : m){
            int freq = pair.second;

            if(freq%2==1){
                count += freq -1;
            }else{
                count += freq -2;
            }
         }
         return s.length() - count;
    }
};