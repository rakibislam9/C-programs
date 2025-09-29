#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    int array[n];
    for(int i=0; i<n; i++)
    {
        cin>>array[i];
    }

    int t;
    cin>>t;
    while(t--)
    {
        int search;
        cin>>search;
        bool duch = false;
        for(int i=0; i<n; i++)
        {
            if(array[i] == search)
            {
                duch= true;
                break;
            }
        }
        if(duch)
        {
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }
    }
   
    return 0;
}