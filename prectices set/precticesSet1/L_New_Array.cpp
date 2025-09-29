#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    int array1[n];
    int array2[n];

    for(int i=0; i<n; i++)
    {
        cin>>array1[i];
        cin>>array2[i];
    }
    int arrayC[n*n];
    for(int i=0; i<n*n; i++)
    {
        arrayC[array2,array1];
    }
    cout<<arrayC<<endl;
    return 0;
}