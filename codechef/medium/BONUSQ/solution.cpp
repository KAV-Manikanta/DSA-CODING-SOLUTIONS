#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int T;
    cin >> T ;
    while(T--){
        int N , M , K ;
        cin >> N >> M >> K ;
        string Ans[N] ;
        for(int i = 0 ; i < N ; i++){
            cin >> Ans[i] ;
        }
        int Score[N] = {0} ;
        for(int i = 0 ; i < N ; i++){
            for(char c:Ans[i]){
                if(c == '1'){
                    Score[i]++;
                }
            }
        }
        int Already_passed = 0 ;
        for(auto i : Score){
            if(i >= K){
                Already_passed++ ;
            }
        }
        int Extra_pass = 0 ;
        for(int i = 0 ; i < M ; i++){
            int Extra = 0 ;
            for(int j = 0 ; j < N ; j++){
                if(Score[j] == K-1 && Ans[j][i] == '0'){
                    Extra++ ;
                }
            }
            Extra_pass = max(Extra,Extra_pass) ;
        }
        cout << Already_passed+Extra_pass << endl ;
    }
    return 0;
}
