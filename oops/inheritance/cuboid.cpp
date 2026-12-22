#include <iostream>
using namespace std;

class rectangle
{
private:
    int length;
    int width;

public:
    rectangle(int l = 0, int w = 0)
    {
        cout << "constructor got called\n";
        length = l;
        width = w;
    }
    void setLength() { cin >> length; }
    void setWidth() { cin >> width; }
    int getLength() { return length; }
    int getWidth() { return width; }
    int getArea() { return length * width; }

    ~rectangle() {}
};
class cubic : public rectangle
{
    int height;

public:
    cubic(int h = 0, int l = 0, int w = 0) : rectangle(l, w)
    {
        height = h;
    }
    void setHeight() { cin >> height; }
    int getVolume() { return getArea() * height; }
};

int main()
{
    cubic c;
    c.setLength();
    c.setWidth();
    c.setHeight();
    cout << c.getVolume();

    return 0;
}
