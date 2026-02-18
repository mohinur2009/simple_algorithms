
#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    if (n<0) cout << "Invalid input";
    else if (n>20) cout << "The package cannot be shipped";
    else if (n<=1) cout << "3500";
    else if (n<=3) cout << "5500";
    else if (n<=10) cout << "8500";
    else cout << "10500";
    cout << '\n';
   
    cin >> n;
    if (n<0) cout<<"Invalid input";
    else if (n>20){
        
    cout << "The package cannot be shipped";
    }
    else {
        switch (n) {
            case 0 ... 1: cout << "3500"; break;
            case 2 ... 3: cout << "5500"; break;
            case 4 ... 10: cout << "8500"; break;
            case 11 ... 29: cout << "10500"; break;
        }
    }
    cout << '\n';
}