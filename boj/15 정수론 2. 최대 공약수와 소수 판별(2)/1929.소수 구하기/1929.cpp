#include <iostream>
#include <vector>

using namespace std;

vector<int> prime(int a){
    vector<bool> p(a + 1, true);

    if(a >= 0)  p[0] = false;
    if(a >= 1)  p[1] = false;

    for(int i = 2; i * i <= a; i++){
        if(p[i]){
            for(int j = i * i; j <= a; j += i)   p[j] = false;
        }
    }

    vector<int> pm;
    for(int i = 2; i <= a; i++){
        if(p[i])    pm.push_back(i);
    }

    return pm;
}


int main(){
    int n, m;   cin >> n >> m;

    vector<int> p = prime(m);

    for(auto x : p)
        if(x >= n)  cout << x << '\n';
}