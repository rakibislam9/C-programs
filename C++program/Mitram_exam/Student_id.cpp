#include <bits/stdc++.h>

using namespace std;

class Student 
{
    public:
    int id;
    char name;
    char section;
    int Marks;
};

int main() 
{
    int T;
    cin >> T;

    for (int t=0; t<T; t++) {
        Student students[3];

        for (int i = 0; i < 3; ++i)
        {
            cin >> students[i].id >> students[i].name >> students[i].section >> students[i].Marks;
        }
        Student topStudent = students[0];
        for (int i = 1; i < 3; ++i) {
            if (students[i].Marks > topStudent.Marks) {  // //int total;
                topStudent = students[i];
            } else if (students[i].Marks == topStudent.Marks) {
                if (students[i].id < topStudent.id) {
                    topStudent = students[i];
                }
            }
        }
        
        cout << topStudent.id << " " << topStudent.name << " " << topStudent.section << " " << topStudent.Marks << endl;
    }

    return 0;
}
