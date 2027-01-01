#include <iostream>

using namespace std;

class Student
{
    int marks;
    int rollNo;

public:
    Student(int m = 0, int r = 0) : marks(m), rollNo(r) {}
    friend ostream &operator<<(ostream &o, const Student &s)
    {
        return o << "roll no " << s.rollNo << "\nmarks " << s.marks << endl;
    }
    friend istream &operator>>(istream &i, Student &s)
    {
        return i >> s.rollNo >> s.marks;
    }
};

int main(int argc, char const *argv[])
{
    Student s(10, 12), s2;
    cout << s;
    cin >> s2;
    cout << s2;
    return 0;
}
