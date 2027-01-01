#include<iostream>
using namespace std;

int main(){
    char ch;
    cout << "Enter the character: " ;
    cin >> ch;
    if((int)ch>=65 && (int)ch<=90){
        cout << endl <<"Uppercase: " << char(((int)ch - 65)+97);
    }
    else if((int)ch >=97 && (int)ch<=122){
        cout << endl << "Lowercase: " << char(((int)ch-97)+65);
    }
    else if(ch >= '0' && ch <='9'){
        if((int)ch%2==0){
            cout << endl << "Digit: " << "Even" << endl;
        }
        else{
            cout << endl << "Digit: " << "Odd" << endl;
        }
    }
    else{
        cout << "Special: " << endl;
    }
}