#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve(ll n){
    while (n != 1)
    {
        cout << n << " ";
        if(n % 2){
            n = n * 3 + 1;
        }else{
            n /= 2;
        }
    }
    cout << "1\n";
    
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin >> n;
    solve(n);

    return 0;
}