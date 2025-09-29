#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    int A[n];
    for(int i=0; i<n; i++)
    {
        cin>>A[i];
    }
    long long pre[n];
    pre[0] = A[0];
    for(int i=1; i<n; i++)
    {
        pre[i] = A[i] + pre[i-1]; 
    }
    for(int i=n-1; i>=0; i--)
    {
        cout<<pre[i]<<" ";
    }
    cout<<endl;
    return 0;
}