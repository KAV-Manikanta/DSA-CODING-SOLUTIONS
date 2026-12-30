class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
       unordered_map<string,int> Unique;
        for(int i = 0 ; i < arr.size() ; i++){
            Unique[arr[i]]++ ;
        }
        int count = 0;
        for(auto i : arr){
            if(Unique[i] == 1){
                count++;
            }
            if(count == k){
                return i ;
            }
        }
        return "";
    }
};