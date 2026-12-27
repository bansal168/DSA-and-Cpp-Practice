#include <iostream>
using namespace std;
float pi = 22/7;
class shape
{
private:
public:
    virtual void draw() = 0;
    virtual int area() = 0; 
    
};
class rectangle : public shape 
{
    int length;
    int breadth;
    public :
    rectangle(int l= 0,int b= 0):length(l),breadth(b){}
    void draw(){cout<<"let's draw a rectangle!\n";}
    int area(){return length*breadth;}
};
class circle : public shape{
    int radius;
    public :
    circle(int r = 0):radius(r){}
    void draw(){cout<<"let's draw a circle!\n";}
    int area(){return (float)(pi*(radius^2));}

};
int main(int argc, char const *argv[])
{
   ;
    
    shape *s = new rectangle(12,13);
    s->draw();
    cout<<"the area of rectangle is : "<<s->area()<<endl;
    s = new circle(12);
    s->draw();
    cout<<"the area of rectangle is : "<<s->area()<<endl;

    return 0;
}



