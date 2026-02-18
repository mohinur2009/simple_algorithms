#include <iostream>
using namespace std;

int main() {
    int num;
    cin>>num;
    int d1=num%10;
    int d2=(num/10)%10;
    int d3=num/100;
  
    if(d1==d3){
        std::cout << num <<" is a palindrome"<<std::endl;
    }else{
        std::cout << num <<" is not a palindrome"<<std::endl;
    }
    return 0;
}

