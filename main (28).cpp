#include <iostream>
using namespace std;

int main() {
    double speed1,speed2,speed3;
    double monthlyPayment;
    int loyaltyYears;
    double outstandingBalance;
    cin>>speed1>>speed2>>speed3;
    cin>>monthlyPayment;
    cin>>loyaltyYears;
    cin>>outstandingBalance;
    double avgSpeed=(speed1+speed2+speed3)/3;

    if (avgSpeed>=100 &&(monthlyPayment>=50||loyaltyYears>=3) &&outstandingBalance==0) {
        cout <<"UPGRADE";
    } 
    else {
        cout<<"NO UPGRADE";
    }

    return 0;
}
