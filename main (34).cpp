#include <iostream>
using namespace std;

int main() {
    char num;
    cin>>num;
    switch(num){
        case 'u': cout<<"Salom"; break;
         case 'e': cout<<"Hello"; break;
          case 'r': cout<<" Здравствуйте"; break;
           case 'g': cout<<"Hallo"; break;
           default: cout<<"I do not know this language"; break;
    }
    return 0;
}

