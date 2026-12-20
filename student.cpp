#include <iostream>
#include <string>
using namespace std;
class student
{
    int age;
    int standard;
    string first_name;
    string last_name;

public:
    void set_age(int a = 0){
        age = a;
    }
    void set_standard(int s = 0){
        standard = s;
    }
    void set_first_name(string f = "user"){
        first_name = f;
    }
    void set_last_name(string l = "surname"){
        last_name = l;
    }
    int get_standard(){
        return standard;
    }
    int get_age(){
        return age;
    }
    string get_first_name(){
        return first_name;
    }
    string get_last_name(){
        return last_name;
    }    
    friend ostream & operator<<(ostream &o,student &st){
        o<<st.age<<","<<st.first_name<<","<<st.last_name<<","<<st.standard;
        return o;
    }
};

int main(int argc, char const *argv[])
{
    int age, standard;
    string first_name, last_name;
    
    cin >> age >> first_name >> last_name >> standard;
    
    student st;
    st.set_age(age);
    st.set_standard(standard);
    st.set_first_name(first_name);
    st.set_last_name(last_name);
    
    cout << st.get_age() << "\n";
    cout << st.get_last_name() << ", " << st.get_first_name() << "\n";
    cout << st.get_standard() << "\n";
    cout << "\n";
    cout << st;
    return 0;
}
