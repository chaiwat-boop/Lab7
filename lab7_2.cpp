#include<iostream>
using namespace std;
int integer;
int Even = 0;
int Odd = 0;
int main(){
    cout << "Enter an integer: ";
    cin >> integer;
    while(integer != 0){
        if(integer%2 == 0){
            Even++;
        }else{
            Odd++;
        }
        cout << "Enter an integer: ";
        cin >> integer;
    }
    cout << "#Even numbers = " << Even << endl;
    cout << "#Odd numbers = " << Odd << endl;
    return 0;
}