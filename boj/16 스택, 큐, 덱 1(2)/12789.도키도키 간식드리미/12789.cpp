#include <iostream>
#include <vector>
 
using namespace std;

int main(){
  int n, cnt = 1;  cin >> n;
  
  vector<int> stack;
  for(int i = 0; i < n; i++){
    int x;  cin >> x;
    
    if(x == cnt)  cnt++;
    else  stack.push_back(x);

    while(!stack.empty() && stack.back() == cnt){
      stack.pop_back();
      cnt++;
    }
  }

  cout << (cnt == ++n ? "Nice" : "Sad");
}