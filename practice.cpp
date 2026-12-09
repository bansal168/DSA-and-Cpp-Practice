#include<iostream>
#include<string>
using namespace std;
class car
{
private:
    string name;
    int price;
public:
    car(string name = "car",int price = 0){
        this->name = name;
        this->price = price;
    }
    car(car &c){
        name = c.name;
        price = c.price;

    }
    void display(){
        cout<<"name of car is : "<<name<<endl;
        cout<<"price of car is: "<<price<<endl;
    }
    
};

int main()
{
    car c1("bmw",1000000);
    car c2(c1);
    c1.display();
    c2.display();
    return 0;
}




