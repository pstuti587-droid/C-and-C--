#include<iostream>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    int temp = a;
    a = b;
    b = temp;
    cout<<"a:"<<a<<endl<<"b:"<<b<<endl;
    return 0;
}