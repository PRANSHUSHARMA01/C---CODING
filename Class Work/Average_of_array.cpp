#include <bits/stdc++.h>

using namespace std;

int main() {
    int num;
    cin >> num;
    int A[num];
    for (int i = 0; i < num; i++)
    {
        cin >> A[i];
        // cout<<A[i]<<" ";
    }
    
    int sum =0;
    for (int i = 0; i < num; i++)
    {
        sum = sum + A[i];
    }
    
    float avg = (float)sum/(float)num;
    
    cout<<avg;

}