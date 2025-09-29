#include <bits/stdc++.h>

using namespace std;

class Student 
{
    public:
    string name;
    int id;
    int cls;
    char sec;
    int Math_Marks;
    int eng_Marks;
    int total;
};

bool cmp (Student a, Student b)
{
    if(a.total > b.total)
        return true;
    else if(a.total < b.total)
        return false;
    else
    {
        if(a.id < b.id)
        return true;
    else
        return false;
        
    }
}
int main() 
{
    int n;
    cin>>n;
    Student st[n];

    for(int i=0; i<n;i++)
    {
        cin >> st[i].name >> st[i].cls >> st[i].sec >> st[i].id >> st[i].Math_Marks >> st[i].eng_Marks;
        st[i].total = st[i].Math_Marks + st[i].eng_Marks;
        
    }
    sort(st,st+n,cmp);

    for(int i=0; i<n;i++)
    {
        cout << st[i].name <<" " << st[i].cls << " "<< st[i].sec << " " << st[i].id << " "<< st[i].Math_Marks << " " << st[i].eng_Marks << endl;
    }

    return 0;
}
