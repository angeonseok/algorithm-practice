#include <iostream>
#include <numeric>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b, c, d;
    cin >> a >> b >> c >> d;

    int e = a * d + b * c;
    int f = b * d;

    cout << e / gcd(e, f) << ' ' << f / gcd(e, f);
}