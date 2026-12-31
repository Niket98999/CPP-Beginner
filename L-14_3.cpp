#include<iostream>
using namespace std;
union money
{
    /*data*/

    int rice;
    int car;
    int pound;
};
int main(){
  ep harry;
  union money m1;
  m1.rice=34;
  m1="C"; 
  m1.car="c";
  cout<<m1.car;
    return 0;
}