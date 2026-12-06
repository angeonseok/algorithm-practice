#include <iostream>
#include <deque>

using namespace std;

int main(){
  int n, a;  cin >> n;

  deque<pair<int, int>> dq;
  for(int i = 1; i <= n; i++){
    cin >> a;
    dq.push_back({i, a});
  }

  while(!dq.empty()){
    auto a = dq.front();
    dq.pop_front();

    int idx = a.first, val = a.second;
    cout << idx << ' ';

    if(dq.empty())  break;

    if(val > 0){
      for(int i = 1; i < val; i++){
        dq.push_back(dq.front());
        dq.pop_front();
      }
    }
    else{
      for(int i = 0; i < -val; i++){
        dq.push_front(dq.back());
        dq.pop_back();
      }
    }
  }
}