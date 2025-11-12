#include <bits/stdc++.h>
using namespace std;
int main() {
 int a ;
    cout<<"enter a 4 digit number";
    cin>>a;
    int p = (a/1000);
    int q =(a/100)%10;
    int r= (a/10)%10;
    int s= a%10;
    int sum= (p+q+r+s);
    cout<<"the sum of digits of a 4 digit number is:"<<sum;
}