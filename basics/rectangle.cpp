#include <iostream>

using namespace std;
class Rectangle
{
private:
    int length;
    int breadth;

public:
    Rectangle(int l = 0,int b = 0):length(l),breadth(b){}
    bool operator==(const Rectangle& r){
        return r.breadth == breadth && r.length == length;
    }
};
int main(int argc, char const *argv[])
{
    Rectangle r1(10, 5);
Rectangle r2(10, 5);
Rectangle r3(5, 10);

cout << (r1 == r2) << endl;
cout << (r1 == r3) << endl;
    return 0;
}
