#include <iostream>
using namespace std;

int main() {
    char command;
    cin>>command;
    switch(command){
        case 'g': {cout<<"Go!"; break;}
         case 'y': {cout<<"Get ready!"; break;}
          case 'r': {cout<<"Stop!"; break;}
    }

    return 0;
}
