#include <iostream>
#include <vector>

using namespace std;

vector<int> prime(int n){
    vector<bool> is_prime(n + 1, true);
    if(n > 0)  is_prime[0] = false;
    if(n > 1)  is_prime[1] = false;

    for(int i = 2; i * i <= n; i++){
        if(is_prime[i]){
            for(int j = i * i; j <= n; j += i)  is_prime[j] = false;    
        }
    }

    vector<int> pm;
    for(int i = 2; i <= n; i++){
        if(is_prime[i]) pm.push_back(i);    
    }

    return pm;
}


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;

    //미리 만들고 거른다.
    vector<int> p = prime(250000);

    while(cin >> n){
        if(n == 0)  break;

        int cnt = 0;
        for(auto x : p){
            if(x > 2 * n)   break;
            if(x > n && x <= 2 * n) cnt++;
        }

        cout << cnt << '\n';
    }
}