#include<iostream>
using namespace std;

int main(){
    int even= 0 ,odd = 0;
    bool y = true;
    while(y){
    cout << "Enter an integer: ";
    int x;
    cin >> x;
    if(x != 0){
        if(x %2 ==0){
            even++;
        }else odd++;
    }
    else if(x == 0)y = false;
    }
    
    cout << "#Even numbers = " << even << endl;
    cout << "#Odd numbers = " << odd << endl;
    return 0;
}