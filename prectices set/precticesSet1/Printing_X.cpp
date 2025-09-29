#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    
    char pattern[n][n]; 

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            pattern[i][j] = ' ';
        }
    }

    for (int i = 0; i < n; ++i) {
        int spaces = i;
        if (i == n / 2) {
            pattern[i][(n - 1) / 2] = 'X';
        } else {

            pattern[i][spaces] = ' \\';
            pattern[i][n - 1 - spaces] = '/';
        }
    }
    
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cout << pattern[i][j];
        }
        cout << endl;
    }
    
    return 0;
}