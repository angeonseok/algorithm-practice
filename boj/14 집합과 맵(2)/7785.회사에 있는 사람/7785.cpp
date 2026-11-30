#include <iostream>
#include <unordered_map>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

//지금보니 map 안써도 괜찮았을듯
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;  cin >> n;
    unordered_map<string, string> arr;

    for(int i = 0; i < n; i++){
        string name, status;
        cin >> name >> status;

        if(status == "enter")   arr[name] = "enter";
        else arr.erase(name);  
    }

    vector<string> n_list;
    for(auto [name, status] : arr)  n_list.push_back(name);

    sort(n_list.rbegin(), n_list.rend());
    
    for(auto a : n_list)    cout << a << '\n';
}