#include <iostream>
#include <deque>

using namespace std;

int main(){
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
  
  int n;  cin >> n;

  int cmd;
  deque<int> dq;
  
  for(int i = 0; i < n; i++){
    cin >> cmd;

    if(cmd == 1){
      int a;  cin >> a;
      dq.push_front(a);
    }
    else if(cmd == 2){
      int a;  cin >> a;
      dq.push_back(a);
    }
    else if(cmd == 3){
      if(dq.empty())  cout << -1 << '\n';
      else{
        int b = dq.front();
        dq.pop_front();
        cout << b << '\n';
      }
    }
    else if(cmd == 4){
      if(dq.empty())  cout << -1 << '\n';
      else{
        int b = dq.back();
        dq.pop_back();
        cout << b << '\n';
      }
    }
    else if(cmd == 5)  cout << dq.size() << '\n';
    else if(cmd == 6)  cout << (dq.empty() ? 1 : 0) << '\n';
    else if(cmd == 7)  cout << (!dq.empty() ? dq.front() : -1) << '\n';
    else  cout << (!dq.empty() ? dq.back() : -1) << '\n';
  }
}