#include<bits/stdc++.h>
using namespace std;
class student
{
   public:
    int roll;
    int semister;
    double cgpa;

    student(int roll, int semister, double cgpa)
    {
        this->roll = roll;
        this->semister = semister;
        this->cgpa = cgpa;
    }


};
student *fun()
{
    student rakib(12, 6, 3.56);
    student *p = &rakib;
    return p;
}
int main()
{
    student *ans = fun();
    cout << ans->roll << " " << ans->semister << " " << ans->cgpa;
    return 0;
}