#include<iostream>
using namespace std;
int sum(inta, intb){
    // formal parameters a and b will be taking values from actual parameters num1 and num2
    int c=a+b;
    return c;
}
/*function prototype
type function_name(argument);
int sum(inta, intb);
int sum(int, int);
void g(void);
void g(); */
int main(){
    int num1, num2;
    cout<<"Enter the num1: "<<endl;
    cin>>num1;
    cout<<"Enter the num2: "<<endl;
    cin>>num2;
    //num1 and num2 are actual parameters
    cout<<"The sum is: "<<sum(num1, num2)<<endl;
    return 0;
}