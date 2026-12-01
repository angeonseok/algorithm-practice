#include <iostream>

using namespace std;

//짝수 거르고 홀수만 판별하는 염병
bool is_prime(long long a){
    if(a < 2)    return false;
    if(a == 2)   return true;
    if(a % 2 == 0)  return false;

    for(long long i = 3; i * i <= a; i += 2){
        if(a % i == 0)  return false;
    }

    return true;
}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;    cin >> n;

    for(int i = 0; i < n; i++){
        long long a;    cin >> a;

        long long b = a;
        while(!is_prime(b)) b++;
        
        cout << b << '\n';
    }
}