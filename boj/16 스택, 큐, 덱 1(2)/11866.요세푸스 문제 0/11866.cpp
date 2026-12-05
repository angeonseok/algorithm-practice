#include <iostream>
#include <queue>

using namespace std;

int main(){
  int n, k;   cin >> n >> k;

  queue<int> q;
  for(int i = 1; i <= n; i++) q.push(i);

  int cnt = 0;
  cout << "<";
  while(q.size() > 1){
    for(int i = 1; i < k; i++){
      q.push(q.front());
      q.pop();
    }
    int a = q.front();
    cout << a;
    q.pop();
    cnt++;

    if(cnt > 0) cout << ", ";
  }
  cout << q.front() << ">";
}