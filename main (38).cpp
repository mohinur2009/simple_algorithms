#include <iostream>
using namespace std;


int main() {
    int year;
    cin>>year;
    if (year % 400 == 0 || (year % 4 == 0 && !(year % 200 == 0))) cout << "Leap year";
    else cout << "Not leap year";
    cout << '\n';

    return 0;
}

