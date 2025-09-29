#include <bits/stdc++.h>

using namespace std;

class Student 
{
    public:
    string name;
    int cls;
    char section;
    int id;
};

int main() 
{
    int n;
    cin >> n;
    Student St[n];

    for(int i = 0; i < n; i++)
    {
        cin >> St[i].name >> St[i].cls >> St[i].section >> St[i].id;
    }
    for (int i = 0; i < n / 2; ++i)
    {
        char temp = St[i].section;
        St[i].section = St[n - i - 1].section;
        St[n - i - 1].section = temp;
    }
    for(int i = 0; i < n; i++)
    {
        cout << St[i].name << " " << St[i].cls << " " << St[i].section << " " << St[i].id << endl;
    }

    return 0;
}
