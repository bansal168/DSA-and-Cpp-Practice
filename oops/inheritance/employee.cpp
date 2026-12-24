#include <iostream>
#include <string>
using namespace std;

class Employee {
    string id;
    string name;
    
    public :
    friend istream &operator>>(istream &i,Employee &e){
       return i>>e.id>>e.name;
    }
    Employee(string id = "user123",string name = "user"){
        this ->id = id;
        this ->name = name;
        
    }
    string getId(){return id;}
    string getName(){return name;}
    
    
};

class fulltimeEmp : public Employee {
    int salary;
    public :
    fulltimeEmp(string id = "user123",string name = "user",int salary = 0) : Employee(id,name){
        this ->salary = salary;
    }
    int getSalary(){return salary;}
} ;
class partTimeEmp : public Employee {
    int dailyWage;
    public :
    partTimeEmp(string id = "user123",string name = "user",int dailyWage = 0) : Employee(id,name){
        this ->dailyWage = dailyWage;

    }
    int getSalary(){return dailyWage;}
} ;