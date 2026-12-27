#include <iostream>
using namespace std;
class car
{
public:
    virtual void start() = 0;
    virtual void stop() = 0;
};
class bmwm4 : public car
{
public:
    void start()
    {
        cout << "let's test your worth.\n";
    }
    void stop()
    {
        cout << "let's take a break\n";
    }
};
class gwagon : public car
{
public:
    void start()
    {
        cout << "just relax on back seat\n";
    }
    void stop()
    {
        cout << "you can take a look out\n";
    }
};
int main()
{
    car *p = new bmwm4;
    p->start();
    p = new gwagon;
    p->start();
    return 0;
}
