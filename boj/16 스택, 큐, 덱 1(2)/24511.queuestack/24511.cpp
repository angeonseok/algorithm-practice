#include <iostream>
#include <deque>
using namespace std;

int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, m;  cin >> n;
  deque<int> A(n), B(n);
  for(int i = 0; i < n; i++) cin >> A[i];
  for(int i = 0; i < n; i++) cin >> B[i];

  //스택은 무시해도됨. 큐에만 넣기.
  deque<int> dq;
  for(int i = 0; i < n; i++)
    if(A[i] == 0) dq.push_front(B[i]);

  cin >> m;
  //하나의 큰 큐에 넣는다 생각하면 된다 이제.
  for(int i = 0; i < m; i++){
    int a;  cin >> a;
    dq.push_back(a);
    cout << dq.front() << ' ';
    dq.pop_front();
  }
}