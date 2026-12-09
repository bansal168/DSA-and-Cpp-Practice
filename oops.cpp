// accesing elements using name of variable
/*int main(){
    rectangle r1 , r2;
    cout<<r1.area()<<"m²"<<endl;
    r1.width = 5;
    r1.length =10;
    cout<<r1.parameter();
    return 0;
}*/
// accesing elements using pointer
/*int main(int argc, char const *argv[])
{
    rectangle r;
    rectangle *p;
    p = &r;
    p->width = 10;
    p->length = 5;
    cout<<p->area();
    return 0;
}*/
// pointer to heap

/*#include <iostream>
using namespace std;
class Rectangle
{
    //data hiding
private:
    int length;
    int width;
    public:
    void setLength(int l){
        if(l>=0){
            length = l;
        }
        else{
            length = -l;
        }
    }
    void setWidth(int w){
        if(w>=0){
            width = w;
        }
        else{
            width = -w;
        }
    }
    int getLength()
    {
        return length;
    }
    int getWidth()
    {
        return width;
    }
    int area()
    {
        return length * width;
    }
    int parameter()
    {
        return 2 * (length + width);
    }
};
int main(){
    Rectangle r;
    r.setLength(10);
    r.setWidth(-4);
    cout<<r.area();
    return 0;
}*/
#include <iostream>
using namespace std;
class rectangle
{
    int length;
    int width;
    public:
    void setLength(int l)
    {
        if (l >= 0)
        {
            length = l;
        }
        else
        {
            length = -l;
        }
    }
    void setWidth(int w)
    {
        if (w >= 0)
        {
            width = w;
        }
        else
        {
            width = -w;
        }
    }
    int getLength()
    {
        return length;
    }
    int getWidth()
    {
        return width;
    }
    int area()
    {
        return length * width;
    }
    int parameter()
    {
        return 2 * (length + width);
    }
    // constructors
    // un perameterized constructor
    /*rectangle()
    {
        length = 0;
        width = 0;
    }*/
    //parameterized constructor
    rectangle(int l = 0,int w = 0) : length(l),width(w)
    {
        
    }
    //copy constructor
    rectangle(rectangle &r)
    {
        length = r.length;
        width = r.width;
    }
    ~rectangle()
    {
        cout<<"destructor called"<<endl;
    }
};
int main(){
    rectangle r;
    rectangle r1(10);
    rectangle r2(13,5);
    rectangle r3(r2);

    cout<<r.area()<<" "<<r1.area()<<" "<<r2.area()<<" "<<
    r3.area()<<" ";
    
    return 0;
}

