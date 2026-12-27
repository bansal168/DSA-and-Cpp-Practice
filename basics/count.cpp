#include<iostream>
using namespace std;
class counter
{
    int count;
    public :
    counter(int v) : count(v){}
    counter operator++(){
        count++;
        return counter(count);
    }
    

};
