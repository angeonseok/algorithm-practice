#include <iostream>
#include <numeric>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    int n;  cin >> n;

    vector<int> arr(n);
    for(int i = 0; i < n; i++)  cin >> arr[i];

    sort(arr.begin(), arr.end());

    //차이의 최소공배수가 나무간격
    int g = arr[1] - arr[0];
    for(int i = 2; i < n; i++)  g = gcd(g, arr[i] - arr[i - 1]);

    cout << (arr[n - 1] - arr[0]) / g - n + 1;
}