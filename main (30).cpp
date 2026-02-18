#include <iostream>
using namespace std;
#include <cmath>
int main() {
    double a,b,c;
    cin>>a>>b>>c;
    double desc=b*b-4*a*c;
    double x1=(-b+sqrt(desc)/(2*a));
    double x2=(-b-sqrt(desc)/(2*a));
    std::cout << x1 << std::endl;
    cout<<x2;
    return 0;
}
