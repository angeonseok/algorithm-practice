#include <iostream>
#include <unordered_map>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

unordered_map<string, int> cnt;

//정렬조건 설정
bool cmp(string a, string b){
  if(cnt[a] != cnt[b])  return cnt[a] > cnt[b];
  if(a.length() != b.length())  return a.length() > b.length();
  return a < b;
}

int main(){
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, m;   cin >> n >> m;

  vector<string> arr;

  for(int i = 0; i < n; i++){
    string a;   cin >> a;
    if(a.size() >= m){
      cnt[a]++;
      arr.push_back(a);
    }
  }

  //정렬 먼저 안하면 다 안지워지짐.
  sort(arr.begin(), arr.end(), cmp);
  arr.erase(unique(arr.begin(), arr.end()), arr.end());

  for(auto x : arr) cout << x << '\n';
}
