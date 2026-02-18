#include <iostream>
using namespace std;

int main() {
    double gpa;
    cin>>gpa;
    int category=(int)(gpa * 10);

    switch (category) {
        case 40 ... 45:
            cout << "You got 80% scholarship" << endl;
            break;

        case 35 ... 39:
            cout << "You got 60% scholarship" << endl;
            break;

        case 30 ... 34:
            cout << "You got 50% scholarship" << endl;
            break;

        default:
            if (gpa>=0 && gpa<3.0)
                cout<<"No scholarship"<< endl;
            else
                cout<<"Invalid GPA"<<endl;
    }

    return 0;
}

