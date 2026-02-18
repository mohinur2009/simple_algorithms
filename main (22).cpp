#include <iostream>
using namespace std;

int main() {
    int number;
    cout<<"Input: ";
    cin>>number;
    if(number>=0) {
        if(number==0) {
            cout<<"Zero";
        } else {
            cout<<"Positive";
        }
    }else {
        cout<<"Negative";
    }

    return 0;
}
