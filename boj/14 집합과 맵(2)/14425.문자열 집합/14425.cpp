#include <iostream>
#include <string>
#include <unordered_set>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;   cin >> n >> m;
    unordered_set<string> s;

    for(int i = 0; i < n; i++){
        string a;   cin >> a;
        s.insert(a);
    }

    int ans = 0;
    for(int j = 0; j < m; j++){
        string b;   cin >> b;
        if(s.find(b) != s.end())    ans++;
    }

    cout << ans;
}