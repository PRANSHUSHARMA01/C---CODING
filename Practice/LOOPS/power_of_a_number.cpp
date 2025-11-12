#include    <iostream>
using namespace std;
int main(){
    int n,pow,i,num;
    cout<<"Enter a number and its power: ";
    cin>>num;
    cin>>pow;
    n=num;
    for(i=1;i<pow;i++){
        num=num*n;
    }   
    cout<<"Result: "<<num;
    return 0;
}