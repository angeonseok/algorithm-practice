#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main(){
    int n;  cin >> n;

    for(int tc = 0; tc < n; tc++){
        vector<char> stack;
        string s;   cin >> s;
        bool flag = false;

        for(auto x : s){
            if(x == ')'){
                if(stack.empty()){
                    flag = true;
                    break;
                }
                else    stack.pop_back();
            }
            else    stack.push_back(x);
        }

        if(!stack.empty() || flag) cout << "NO" << '\n';
        else    cout << "YES" << '\n';
    }
}