#include <iostream>
using namespace std;

class rational_number {
    int numerator;
    int denominator;
    public :
    rational_number(int n = 0,int d = 1){
        numerator = n ;
        denominator = d;
    }
    friend rational_number operator+(rational_number rn1, rational_number rn2){
        rational_number temp;
        temp.denominator = rn1.denominator * rn2.denominator;
        temp.numerator = rn1.numerator * rn2.denominator  + rn2.numerator * rn1.denominator;
        return temp;
    }
    friend ostream & operator<<(ostream &o,rational_number &rn){
        o<<rn.numerator<<"/"<<rn.denominator;
        return o;
    };
};

int main(int argc, char const *argv[])
{
    rational_number rn1(16,12),rn2(12,15),rn3;
    rn3 = rn1 + rn2;
    cout<<rn3<<"  ";
    return 0;
}
