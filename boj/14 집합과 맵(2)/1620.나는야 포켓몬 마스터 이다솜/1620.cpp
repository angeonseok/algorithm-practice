#include <iostream>
#include <unordered_map>
#include <string>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, m;   cin >> n >> m;

    unordered_map<string, int> pokemon_name;
    unordered_map<int, string> pokemon_num;

    for(int i = 1; i <= n; i++){
        string name;    cin >> name;
        pokemon_name[name] = i;
        pokemon_num[i] = name;
    }

    for(int j = 0; j < m; j++){
        string s;   cin >> s;
        
        //숫자 또는 문장이라 맨 앞자리만 판별
        if(isdigit(s[0])){
            int n = stoi(s);
            cout << pokemon_num[n];
        }
        else    cout << pokemon_name[s];

        cout << '\n';
    }
}