#include <iostream>
#include <vector>
#include <numeric>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;  cin >> n;
    
    vector<int> stack;
    for(int i = 0; i < n; i++){
        int a;  cin >> a;
        
        if(a != 0)  stack.push_back(a);
        else{
            if(stack.empty())   stack.push_back(a);
            else    stack.pop_back();
        }
    }

    cout << accumulate(stack.begin(), stack.end(), 0);
}