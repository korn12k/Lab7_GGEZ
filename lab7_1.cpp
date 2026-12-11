#include<iostream>
#include<string>
using namespace std;

int main(){
    string pass;
    cout << "Create a password: ";
    cin >> pass;
    
    int i=0,a=1,b=2,nub=0;
    while  (b<9){
        if (pass[i]=='7' && pass[a]=='7' && pass[b]=='7'){
            nub=nub+1;
        }
        i++;
        a++;
        b++;
    }
    
    if (nub==1){
        cout << "Good password.";   
    } else {
        cout << "Bad password.";
    }
  return 0;
}