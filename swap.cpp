#include <iostream>
#include <string> 
using namespace std;

int main(){

    int a;
	int b;
    int temp;
    cout<<"enter the number a"<<endl;
    cin>>a;
    cout<<"enter the number b"<<endl;
    cin>>b;

    temp=a;
    a=b;
    b=temp;

    cout<<"The value is swap:"<< a << b <<endl;
    return 0;
}
