#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    int leftA[n];
    int leftSum = 0;
    for(int i=0; i<n; i++)
    {
        cin>>leftA[i];
    }
    for(int i=0; i<n; i++)
    {
        leftSum += i;
        cout<<leftSum<<" ";
    }
    return 0;
}