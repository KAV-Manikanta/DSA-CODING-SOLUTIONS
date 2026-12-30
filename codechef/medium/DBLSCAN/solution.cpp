#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int T;
    cin >> T;
    while(T--){
        int N , X ;
        cin >> N >> X ;
        int costs[N] ;
        int original_bill = 0 ;
        for(int i = 0 ; i < N ; i++){
            cin >> costs[i] ;
            original_bill+=costs[i] ;
        }
        map<int,int> items;
        for(int i = 0 ; i < N ; i++){
            items[costs[i]]++;
        }
        int extra_scan = X - original_bill;
        if(items[extra_scan] == 1){
            cout << "YES" << endl ;
        }
        else{
            cout << "NO" << endl ;
        }
    }
    return 0;
}
