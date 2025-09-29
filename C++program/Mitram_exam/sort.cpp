#include <bits/stdc++.h>

using namespace std;

class Student 
{
    public:
    string name;
    int cls;
    char section;
    int id;
    int math_marks;
    int eng_marks;
};

bool cmp (Student a, Student b)
{
   if (a.eng_marks != b.eng_marks)
        return a.eng_marks > b.eng_marks; 
    if (a.math_marks != b.math_marks)
        return a.math_marks > b.math_marks;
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
    Student St[n];

    for(int i=0; i<n;i++)
    {
        cin >> St[i].name >> St[i].cls >> St[i].section >> St[i].id >> St[i].math_marks >> St[i].eng_marks;

        
        
    }
    sort(St.begin(), St.end(), cmp);

    for(int i=0; i<n;i++)
    {
        cout << St.name << " " << St.cls << " " << St.section << " " << St.id << " " << St.math_marks << " " << St.eng_marks << endl;
 
    }

    return 0;
}
