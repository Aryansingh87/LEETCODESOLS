class Solution {
public:
    int secondHighest(string s) {
        int first = -1 , sec=-1;
        for(auto ch : s){
            int t = ch-'0';
            if(t < 10){
                if(t>first){
                    sec = first;
                    first = t;
                }
                else if(t==first) continue;
                else if(t>sec)  sec = t;
            }
        }
        return sec;
    }
};