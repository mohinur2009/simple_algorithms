#include <iostream>
using namespace std;
#include <cmath>
int main() {
    char a;
    cin>>a;
    if(a>=65&&a<=90){
        std::cout << "Uppercase alphabet" << std::endl;
    }else if(a>=97&&a<=122){
        cout<<"Lowercase alphabet";
    }else{
        cout<<"It is not an alphabet";
    }
    return 0;
}
