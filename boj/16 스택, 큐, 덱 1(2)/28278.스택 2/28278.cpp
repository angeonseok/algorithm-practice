#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;  cin >> n;
    
    vector<int> stack;
    for(int i = 0; i < n; i++){
        int cmd;    cin >> cmd;

        if(cmd == 1){
            int num;    cin >> num;
            stack.push_back(num);
        }
        else if(cmd == 2){
            if(stack.empty())   cout << -1 << '\n';
            else{
                int a = stack.back();
                stack.pop_back();
                cout << a << '\n';
            }
        }
        else if(cmd == 3)   cout << stack.size() << '\n';
        else if(cmd == 4)   cout << (stack.empty() ? 1:0) << '\n';
        else                cout << (stack.empty() ? -1:stack.back()) << '\n';
    }
}