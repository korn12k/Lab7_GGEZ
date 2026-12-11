#include<iostream>
using namespace std;

int main(){
    int k, nub_even=0, nub_odd=0;
    while(k!=0){
        cout << "Enter an integer: ";
        cin >> k;
        if (k%2==0&& k!=0){
            nub_even++;
        } else if(k%2!=0){
            nub_odd++;
        } else if(k==0){
        }
    }
    cout << "#Even numbers = " << nub_even<< endl ;
    cout << "#Odd numbers = " << nub_odd;
    return 0;
}