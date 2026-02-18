#include <iostream>
using namespace std;

int main()
{
    int x1, x2, x3;
    cin>>x1>>x2>>x3;

    float mu=(x1+x2+x3)/3.0;

    float var =((x1-mu)*(x1-mu)+(x2-mu)*(x2-mu)+(x3-mu)*(x3-mu))/3.0;

    cout<<var;

    return 0;
}
