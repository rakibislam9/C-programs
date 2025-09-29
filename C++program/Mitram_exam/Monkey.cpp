#include<bits/stdc++.h>
using namespace std;
int main()
{
    char a[10001];
    while(cin.getline(a, 10001))
    {
        int len = strlen(a);
        sort(a, a + len);

        for(int i = 0; i < len; ++i)
        {
            if (a[i] == ' ')
                continue;
            cout << a[i];
        }
        cout << endl;
    }
    return 0;
}