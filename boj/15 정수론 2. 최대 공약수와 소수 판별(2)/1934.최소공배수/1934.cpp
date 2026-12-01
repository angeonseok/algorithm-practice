#include <iostream>
#include <numeric>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;  cin >> n;

    for(int i = 0; i < n; i++){
        int a, b;   cin >> a >> b;

        //이런게 있네
        cout << lcm(a, b) << '\n';
    }
}