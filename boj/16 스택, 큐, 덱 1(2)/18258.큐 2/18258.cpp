#include <iostream>
#include <queue>
#include <string>

using namespace std;

int main(){
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
  
  int n;  cin >> n;

  queue<int> q;
  for(int i = 0; i < n; i++){
    string s;   cin >> s;

    if(s == "push"){
      int x;  cin >> x;
      q.push(x);
    }
    else if(s == "pop"){
      if(q.empty()) cout << -1 << '\n';
      else{
        int a = q.front();
        q.pop();
        cout << a << '\n';
      }
    }
    else if(s == "size")  cout << q.size() << '\n';
    else if(s == "empty") cout << q.empty() << '\n';
    else if(s == "front"){
      if(q.empty()) cout << -1 << '\n';
      else  cout << q.front() << '\n';
    }
    else{
      if(q.empty()) cout << -1 << '\n';
      else  cout << q.back() << '\n';
    }
  }
}