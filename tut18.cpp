/* TYPE CASTING */
#include<iostream>
using namespace std;
int main(){
    int a=15;
    cout<<"The value of a is: "<<a;
    cout<<"The value of a after type casting is: "<<(float)a;
    cout<<"The value of a after type casting is: "<<float(a);
    float b=45.6;
    cout<<"The value of b is: "<<(int)b;
    cout<<"The value of b after type casting is: "<<int(b);
    int c=int(b);
    cout<<"The expression of c is: "<<a+b;
    return 0;
}