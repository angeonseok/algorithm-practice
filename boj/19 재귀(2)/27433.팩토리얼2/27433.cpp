#include <iostream>

using namespace std;

long long fac(int a){
  if(a == 0)  return 1;
  else  return  a * fac(a - 1);
}


int main(){
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;  cin >> n;

  cout << fac(n);
}