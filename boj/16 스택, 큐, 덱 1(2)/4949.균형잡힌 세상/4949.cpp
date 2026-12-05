#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main(){
  string s;

  while(getline(cin, s)){
    if(s == ".")  break;

    vector<char> stack;
    bool flag = false;

    for(auto x : s){
      if(x == '(' || x == '[')  stack.push_back(x);
      else if(x == ')'){
        if(stack.empty() || stack.back() != '('){
          flag = true;
          break;
        }
        stack.pop_back();
      }
      else if(x == ']'){
        if(stack.empty() || stack.back() != '['){
          flag = true;
          break;
        }
        stack.pop_back();
      }
    }

    if(!stack.empty())  flag = true;

    cout << (flag ? "no" : "yes") << '\n';
  }
}