#include <iostream>
using namespace std;

class Time
{
    int hour;
    int minutes;

public:
    Time(int h = 0, int m = 0)
    {
        hour = h + m / 60;
        minutes = m % 60;
    }
    Time operator+(Time t)
    {
        return Time(hour + t.hour, minutes + t.minutes);
    }
    bool operator>(const Time &t)
    {
        return hour * 60 + minutes > t.hour * 60 + t.minutes;
    }
    bool operator==(const Time &t)
    {
        return hour * 60 + minutes == t.hour * 60 + t.minutes;
    }
    friend ostream &operator<<(ostream &o, const Time &t)
    {
        return o << t.hour << ":" << t.minutes << endl;
    }
    friend istream &operator>>(istream &i, Time &t)
    {
        return i >> t.hour >> t.minutes;
    }
};
int main(int argc, char const *argv[])
{
    Time t1(2, 50);
    Time t2(1, 30);

    Time t3 = t1 + t2;

    cout << t3;
    if (t1 > t2)
        cout << "t1 is greater";
    return 0;
}
