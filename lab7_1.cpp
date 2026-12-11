#include<iostream>
#include<string>
using namespace std;

int main(){
    cout << "Create a password: ";
    string pass;
    cin >> pass;
    int i = 0;
    int st = 0;
    while(i < 9){
        if(pass[i] == '7'){
            st++;
            if(st == 3){
              if(i == 8 || pass[i+1] != '7'){
                  cout << "Good password.";
                  return 0;
              }
            }
        }else st = 0;
        i++;
    }
    
    cout << "Bad password.";

  return 0;
}