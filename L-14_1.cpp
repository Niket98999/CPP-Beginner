#include<iostream>
using namespace std;
struct employee
{
    /* DATA*/
    int eId;
    char favChar;
    float salary;
};
int main(){
    struct employee harry;
    harry.eId=1;
    harry.favChar='e';
    harry.salary=12000000;
    cout<<"The value is: "<<harry.eId<<endl;
    cout<<"The value is: "<<harry.favChar<<endl;
    cout<<"The value is: "<<harry.salary<<endl;
    return 0;
}