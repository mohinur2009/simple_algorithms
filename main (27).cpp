#include <iostream>
using namespace std;

int main() {
    int absence,projects;
    float gpa;
    cout << "Absence: ";
cin >> absence;

cout << "GPA: ";
cin >> gpa;

cout << "Projects: ";
cin >> projects;

    float attendance=(float) (14-absence)/14.0*100;
    if((gpa>=3.5 && attendance>=90&&projects>=3)||(gpa>=3.7 && attendance>=80 && projects>=2)||(gpa>=4.0&& attendance>=70&&projects>=1)){
        std::cout << "Eligible" << std::endl;
    }else{
        cout<<"Not eligible";
    }
    return 0;
}
