#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int>A(n);
    for(int i=0; i<n; i++)
    {
        cin>>A[i];
    }
    long long sum=0;
    for(int i=0; i<n; i++)
    {
        sum += A[i];
    }
    cout<<abs(sum)<<endl;
    return 0;
}