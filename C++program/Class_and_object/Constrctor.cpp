#include<bits/stdc++.h>
using namespace std;
class student
{
 public:

    int roll;
    int cls;
    double cgpa;
    student(int roll, int cls, double cgpa)
    {
        (*this).roll = roll;
        this->cls  = cls;
        this->cgpa = cgpa;
    }
};
int main()
{
    student rakib(10 , 9, 4.44);
    student sakib(11 , 10, 3.44);
    cout << rakib.roll << " " << rakib.cls << " " << rakib.cgpa << endl;
    cout << sakib.roll << " " << sakib.cls << " " << sakib.cgpa;
    return 0;
}