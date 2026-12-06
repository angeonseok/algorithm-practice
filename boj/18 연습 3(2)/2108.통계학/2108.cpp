#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;

int main(){
  int n;  cin >> n;
  
  vector<int> arr(n);
  vector<int> cnt(8001, 0);

  double a1 = 0;
  for(int i = 0; i < n; i++){
    cin >> arr[i];
    a1 += arr[i];
    if(arr[i] == 0)  cnt[4000]++;
    else  cnt[4000 + arr[i]]++;
  }

  sort(arr.begin(), arr.end());

  //산술평균 문제없음
  a1 = round(a1 / n);
  if(a1 == -0)  a1 = 0;

  //중앙값 문제 없음
  int a2 = arr[n / 2];

  //카운팅 정렬 방식 응용 -4000~4000 >> 0 ~ 8000으로 이동
  int a3 = 0, c = 0, mx = -4001;
  for(int i = 0; i < 8001; i++){
    if(cnt[i] == 0) continue;
    if(cnt[i] > mx)  mx = cnt[i];
  }
  for(int i = 0; i < 8001; i++){
    if(mx == cnt[i]){
      a3 = i - 4000;
      c++;
    }
    if(c == 2)  break;
  }

  // 범위 문제 없음.
  int a4 = arr.back() - arr.front();
  
  cout << a1 << '\n' << a2 << '\n' << a3 << '\n' << a4;
}