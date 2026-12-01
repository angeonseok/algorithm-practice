#include <iostream>
#include <vector>
#include <algorithm>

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

    int n;  cin >> n;

    vector<int> num(n);
    for(int i = 0; i < n; i++)  cin >> num[i];

    int mn = *max_element(num.begin(), num.end());

    vector<int> p = prime(mn);

    for(auto x : num){
        int cnt = 0;

        for(auto y : p){
            if(y > x / 2)   break;

            if(binary_search(p.begin(), p.end(), x - y))    cnt++;
        }

        cout << cnt << '\n';
    }
}