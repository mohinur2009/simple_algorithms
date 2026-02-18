
#include <iostream>
using namespace std;
int main()
{
   int h,m;
   cin>>h>>m;
   int mm=(h%10)*10+(h/10);
   int hh=(m%10)*10+(m/10);
   if(mm<61&& hh<25&&hh>=0&&mm>=0){
      cout<<hh<<mm<<"\n YES";
      
   }
   else{
        cout<<hh<<mm<<"\n NO";
   }
}