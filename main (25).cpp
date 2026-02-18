#include <iostream>
using namespace std;

int main() {
    int grade;
    cin>>grade;
    switch(grade){
        case 0 ... 59 : cout<<"F"; break;
         case 60 ... 69: cout<<"D"; break;
          case  70 ... 79: cout<<"C"; break;
           case 80 ... 89 : cout<<"B"; break;
         case 90 ... 100: cout<<"A"; break;
         default: cout<<"Grade is not found"; break;
    }

    return 0;
}
