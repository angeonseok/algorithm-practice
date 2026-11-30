#include <iostream>
#include <set>
#include <string>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;   cin >> s;

    set<string> arr;
    for(int i = 0 ; i < s.length(); i++){
        for(int j = 0; j < s.length(); j++){
            string a = s.substr(i, j);
            arr.insert(a);
        }
    }

    cout << arr.size();
}