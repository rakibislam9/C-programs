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
    int x;
    cin>>x;
    bool flag = false;
    int l=0, r=n-1;
    while(l<=r)
    {
        int mid = (l+r) / 2;
        if(A[mid] == x)
        {
            flag = true;
            break;
        }
        if(x > A[mid])
        {
            l= mid+1;
        }else{
            r= mid-1;
        }
    }
    if(flag)
    {
        cout<<"true"<<endl;
    }else{
        cout<<"false"<<endl;
    }
    return 0;
}