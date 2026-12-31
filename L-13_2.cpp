#include<iostream>
using namespace std;
int main(){
    int mathmarks[4];
    mathmarks[0]=255;
    mathmarks[1]=260;
    mathmarks[2]=270;
    mathmarks[3]=280;
    cout<<"These are mathmarks of 4 students: "<<endl;
    cout<<mathmarks[0]<<endl;
    cout<<mathmarks[1]<<endl;
    cout<<mathmarks[2]<<endl;
    cout<<mathmarks[3]<<endl;
      for (int i=0; i<4; i++)
    {
        cout<<"The value of marks of student "<<i+1<<" is: "<<mathmarks[i]<<endl;
    }
    return 0;
}