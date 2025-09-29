#include<bits/stdc++.h>
using namespace std;
class student
{
public:
    char name[100];
    int roll;
    double cgp;

};
int main()
{
    student a,b;
    cin.getline(a.name, 100);
    cin >> a.roll >> a.cgp;
    getchar();
    cin.getline(b.name, 100);
    cin >> b.roll >> b.cgp;
   
    cout <<"Name : " << a.name <<endl <<"Roll : " << a.roll << endl << "CGP : " << a.cgp << endl;
    cout <<"Name : " << b.name <<endl <<"Roll : " << b.roll << endl << "CGP : " << b.cgp << endl;
    return 0;
}