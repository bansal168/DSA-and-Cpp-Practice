#include <iostream>
#include <math.h>
using namespace std;
float squareRoot(float a){
    if(a<0) throw -1;
    return sqrt(a);
}
int main()
{
    int a = 10,b = -7;
    float c;
    try
    {
        c = squareRoot((float)b);
        cout <<c;
        
    }
    catch(int e)
    {
        cout<<"square root of -ve is not possible! \n error "<<e;
    }
    cout<<"bye";
    return 0;
}
