#include <iostream>
#include <numeric>
#include <stdexcept>
using namespace std;
class rationalNumber
{
    int denominator;
    int numerator;

public:
    rationalNumber(int n = 0, int d = 1)
    {
        int temp = gcd(n, d);
        if (d == 0)
        {
            throw invalid_argument("constructor is not valid\n");
        }
        else
        {
            if (d > 0)
            {
                numerator = n / temp;
                denominator = d / temp;
            }
            else
            {
                numerator = -n / temp;
                denominator = -d / temp;
            }
        }
    }
    friend rationalNumber operator+(rationalNumber rn1, rationalNumber rn2)
    {
        return rationalNumber((rn1.numerator * rn2.denominator) + (rn2.numerator * rn1.denominator), rn1.denominator * rn2.denominator);
    }
    friend rationalNumber operator-(rationalNumber rn1, rationalNumber rn2)
    {
        return rationalNumber((rn1.numerator * rn2.denominator) - (rn2.numerator * rn1.denominator), rn1.denominator * rn2.denominator);
    }
    friend rationalNumber operator*(rationalNumber rn1, rationalNumber rn2)
    {
        return rationalNumber(rn1.numerator * rn2.numerator, rn1.denominator * rn2.denominator);
    }
    friend ostream &operator<<(ostream &o, const rationalNumber &rn)
    {
        o << rn.numerator << "/" << rn.denominator << endl;
        return o;
    };
};

int main(int argc, char const *argv[])
{
    rationalNumber rn1(16, -12), rn2(-12, 15), rn3, rn4, rn5, rn6(3);
    rn3 = rn1 + rn2;
    rn4 = rn1 - rn2;
    rn5 = rn3 * rn4;
    cout << rn1 << "  " << rn2 << " " << rn3 << " " << rn4 << " " << rn5;
    return 0;
}
