#include <iostream>
using namespace std;
#include <cmath>
int main() {
    int x,y;
    cin>>x>>y;
    float distance=(float)sqrt((0-x)*(0-x)+(0-y)*(0-y));
    if(distance<=10){
        cout<<"Point "<< x <<","<<y<<" is in the cirlce";
        
    }else{
         cout<<"Point "<< x <<","<<y<<" is not in the cirlce";
    }
    return 0;
}

