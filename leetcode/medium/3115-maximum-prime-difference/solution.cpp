int N = 101;
vector<int>Primes(N,true);
void Compute(){
    Primes[0] = false;
    Primes[1] = false;
    for(int i = 2 ; i*i < N ; i++){
        if(Primes[i] == true){
            for(int j = i*i ; j < N ; j+=i){
                Primes[j] = false;
            }
        }
    }
}
class Solution {
public:
    int maximumPrimeDifference(vector<int>& nums) {
        Compute();
        int First_prime_index;
        int Last_prime_index;
        int ln = nums.size();
        for(int i = 0 ; i < ln ; i++){
            if(Primes[nums[i]]){
                First_prime_index = i;
                break;
            }
        }
        for(int j = ln - 1 ; j >= 0 ; j--){
            if(Primes[nums[j]]){
                Last_prime_index = j;
                break;
            }
        }
        return abs(First_prime_index - Last_prime_index);
    }
};