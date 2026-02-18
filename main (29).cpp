#include <iostream>
using namespace std;

int main() {
    bool keyDetected,brakePressed,remoteStart,emergencyOverride;
    int temperature,fuelLevel;
    cin>>keyDetected>>brakePressed>>remoteStart>>temperature>>emergencyOverride>>fuelLevel;
    if(((keyDetected==1&&brakePressed==1)||(remoteStart==1&&temperature<5)||(emergencyOverride==1))&&fuelLevel>10)
    {
        std::cout << "ENGINE STARTS" << std::endl;
    }else{
        cout<<"ENGINE LOCKED";
    }
    return 0;
}
