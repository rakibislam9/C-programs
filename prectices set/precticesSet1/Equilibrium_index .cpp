#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    int array[n];
    int mid = 0;
    for(int i=0; i<n; i++)
    {
        cin>>array[i];
        mid = i/2;

    }
    int left=0;
    int right=0;
    for(int i=0; i<mid; i++)
    {
        left += array[i];
    }
    for(int i=mid +1; i<n; i++)
    {
        right += array[i];
    }
    if(left == right)
    {
        cout<<mid<<endl;
    }else{
        cout<<"NoSolve"<<endl;
    }
    
    return 0;
}