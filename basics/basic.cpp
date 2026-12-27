#include <iostream>
using namespace std;
class Complex
{
  int real;
  int img;

public:
  Complex(int r = 0, int i = 0) : real(r), img(i) {}
  Complex operator+(Complex c)
  {
    return Complex((real + c.real),( img + c.img));
  }
  void display() { cout << real << "+i" << img; }
};

int main(int argc, char const *argv[])
{
  Complex c1(5, 10);
  Complex c2(3, 7);

  Complex c3 = c1 + c2;

  c3.display();
}