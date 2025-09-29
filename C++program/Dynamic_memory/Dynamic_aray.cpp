#include<bits/stdc++.h>
using namespace std;
int main()
{
    int *a = new int[5];
    int n;
    cin>>n;
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
    }
    for(int i=0; i<n; i++)
    {
        cout << a[i] << endl; 
    }
    return 0;
}