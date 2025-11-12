#include <bits/stdc++.h>
using namespace std;

int main() {
	int a,sum ;
	cin>>a;
	sum=0;
	while(a!=0)
	{
	    sum=sum+a%10;
	    a=a/10;
	    
	}
    cout<<sum;
}
