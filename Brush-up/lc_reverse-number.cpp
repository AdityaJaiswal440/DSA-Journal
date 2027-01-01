#include<bits/stdc++.h>
using namespace std;

int main(){
    int x;
    cin >> x;
    int temp = 0, rev = 0;
    while(x!=0){
    temp = x%10;
    if((rev > INT_MAX / 10) || (rev < INT_MIN / 10)) {
        return 0;
    }
    x = x/10;
    rev = rev*10 + temp;
    }
    cout << rev;
}