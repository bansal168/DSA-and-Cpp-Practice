#include <iostream>
using namespace std;

class Distance
{
    int foot, inch;

public:
    Distance(int d, int i)
    {
        foot = d + (i / 12);
        inch = i % 12;
    }
    Distance operator+(const Distance &d)
    {
        return Distance(foot + d.foot, inch + d.inch);
    }
    void display() { cout << "distance : " << foot << " foot " << inch << " inch "; }
};

int main(int argc, char const *argv[])
{
    Distance d1(12, 14), d2(2, 10);
    Distance d3 = d1 + d2;
    d3.display();
    return 0;
}
