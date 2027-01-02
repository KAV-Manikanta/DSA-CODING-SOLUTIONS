class Solution {
public:
    int secondHighest(string s) {
        map<int,int> Digits;
        for(auto i:s){
            if(isdigit(i)){
                Digits[i-'0']++;
            }
        }
        if(Digits.size() <= 1){
            return -1;
        }
        return prev(Digits.end(),2)->first ;
    }
};