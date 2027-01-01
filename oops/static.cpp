#include <iostream>

using namespace std;
class test
{
private:
    int a;
    int b;
    

public:
    static int count;
    test(){
        a = 0;
        b = 0;
        count++;
    }
    static int getcount(){
        return count;
    }
};
int test :: count = 0;
int main(int argc, char const *argv[])
{
    test t1;
    cout<<test :: count << endl;
    test t2;
    cout<<test :: count << endl;
    cout<<test::getcount();
    return 0;
}


