#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;

  vector<int> arr(n);
  for(int i = 0; i < n; i++)  cin >> arr[i];

  //정렬 후 정리
  vector<int> s = arr;
  sort(s.begin(), s.end());
  s.erase(unique(s.begin(), s.end()), s.end());

  //정리된놈 기준으로 이분탐색 활용해서 순서 출력
  for(auto x : arr){
    int o = lower_bound(s.begin(), s.end(), x) - s.begin();
    cout << o << ' ';
  }
}