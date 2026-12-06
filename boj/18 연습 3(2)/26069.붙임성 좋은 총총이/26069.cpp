#include <iostream>
#include <string>
#include <unordered_set>

using namespace std;

int main(){
  int n;  cin >> n;

  unordered_set<string> dance = {"ChongChong"};
  for(int i = 0; i < n; i++){
    string a, b;  cin >> a >> b;

    if(dance.count(a) || dance.count(b)){
      dance.insert(a);
      dance.insert(b);
    }
  }

  cout << dance.size();
}