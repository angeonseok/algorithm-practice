#include <iostream>
#include <numeric>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    long long a, b;   cin >> a >> b;

    cout << lcm(a, b) << '\n';
}