#include <iostream>
using namespace std;

int main()
{
    int num1,num2,num3;
    cin>>num1>>num2>>num3;
    if(num1>num2){
      if(num1>num3){
          cout<<"Largets number is "<<num1;
      }else{
          cout<<"Largets number is "<<num3;
      }
    }else{
        if(num2>num3){
        cout<<"Largets number is "<<num2;
        }else{
            cout<<"Largets number is "<<num3;
        }
    }
    return 0;
}
