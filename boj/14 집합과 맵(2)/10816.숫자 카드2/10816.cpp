#include <iostream>
#include <unordered_map>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;  cin >> n;
    
    unordered_map<int, int> arr;
    for(int i = 0; i < n; i++){
        int a;  cin >> a;
        arr[a]++;
    }

    cin >> m;
    for(int j = 0; j < m; j++){
        int b;  cin >> b;

        cout << arr[b] << ' ';
    }
}