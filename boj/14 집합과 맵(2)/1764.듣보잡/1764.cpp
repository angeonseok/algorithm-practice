#include <iostream>
#include <string>
#include <vector>
#include <unordered_set>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    unordered_set<string> a;
    for(int i = 0; i < n; i++){
        string s;   cin >> s;
        a.insert(s);
    }

    vector<string> ab;
    for(int i = 0; i < m; i++){
        string s;   cin >> s;
        if(a.count(s))  ab.push_back(s);
    }

    sort(ab.begin(), ab.end());

    cout << ab.size() << '\n';
    for(auto x : ab)    cout << x << '\n';
}