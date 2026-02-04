#include <cstdio>
#include <iostream>
using namespace std ;   

int checksohh(int n){
    int k = sqrt(n);
    int sum = 1;
    for (int i = 2; i <= k ; i++){
        if(n%i==0){
            if ( k == n/i ){
                sum += n/i;
                return sum;
            }
            sum += i + n/i;
        }     
    }
    return sum;
}

int main(){
    int n; cin >> n;
    if ( n == checksohh(n)){
        cout << "yes" << endl;
    }
    else cout << "no" << endl;
    cout << checksohh(n) << endl;
    return 0;
}