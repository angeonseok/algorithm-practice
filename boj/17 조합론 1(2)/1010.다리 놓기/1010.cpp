#include <iostream>

using namespace std;

//long long으로도 불가능이라 찾아봄.
__int128 fac(int a){
  if(a == 0)  return 1;
  else  return a * fac(a-1);
}


int main(){
  int t;  cin >> t;

  for(int tc = 0; tc < t; tc++){
    int n, m;   cin >> n >> m;

    if(m > n) swap(n, m);
  
    cout << (long long)(fac(n) / (fac(n-m) * fac(m))) << '\n';
  }
}