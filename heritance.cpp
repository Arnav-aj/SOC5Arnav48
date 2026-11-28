#include <iostream>
using namespace std;

class Animal
{ 
    public :
     
    void eat()
    {
        cout<<"Eating\n";
    }
};

class Cat : public Animal
{
    public :

    void walk()
    {
        cout<<"Walking";
    }    
};

int main()
{
    Cat c;
    c.eat();
    c.walk();
    return 0;
}