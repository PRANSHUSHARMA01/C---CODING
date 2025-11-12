#include <bits/stdc++.h>
using namespace std;

int main() {
int n;
cin>>n;
int a[n];
for (int i=0;i<n;i++)
{
    cin>>a[i];
}
int key;
cin>>key;
bool found =false;
for(int i=0;i<n;i++)
{
    if(a[i]==key)
    {
        found=true;
        cout<<"number is present at index number  "  <<i;break;
    }
}
    
if(!found)
    {
        cout<<"not present";
    }


}
