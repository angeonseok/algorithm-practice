#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;   cin >> a >> b;
    
    vector<int> sa(a);
    for(int i = 0; i < a; i++)  cin >> sa[i];
    
    vector<int> sb(b);
    for(int i = 0; i < b; i++)  cin >> sb[i];

    sort(sa.begin(), sa.end());
    sort(sb.begin(), sb.end());

    //이런게 있네
    vector<int> result;
    set_symmetric_difference(sa.begin(), sa.end(), sb.begin(), sb.end(), back_inserter(result));

    cout << result.size();
}