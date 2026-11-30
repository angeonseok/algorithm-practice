#include <iostream>
#include <set>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;  cin >> n;
    set<int> s;

    for(int i = 0; i < n; i++){
        int a;  cin >> a;
        s.insert(a);
    }

    //바로 count로 존재유무 판별
    int m;  cin >> m;
    for(int i = 0; i < m; i++){
        int a;  cin >> a;
        cout << (s.count(a) ? 1:0) << ' ';
    }
}