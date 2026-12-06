#include <iostream>
#include <set>
#include <string>

using namespace std;

int main(){
  int n;  cin >> n;

  //set을 이용해서 중복거른다.
  set<string> hello;
  int cnt = 0;
  for(int i = 0; i < n; i++){
    string s; cin >> s;
    
    //새로 엔터 >> 기존 들어온 애들 수 세고 초기화
    if(s == "ENTER"){
      cnt += hello.size();
      hello.clear();
    }
    else  hello.insert(s);
  }

  //다 돌아가면 유저 수 반영
  cnt += hello.size();

  cout << cnt;
}