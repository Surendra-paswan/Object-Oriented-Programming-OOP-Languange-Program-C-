// Create a base class "Animal" with attributes name and sound. Derive two classes, "Dog"
// and "Cat" from "Animal." Implement a method in each derived class to make the
// respective sound.

#include<iostream>
#include<string>
using namespace std;

class Animal
{
    public:
    string name;
    string sound;

    Animal(string name, string  sound)
    {
        this->name = name;
        this->sound = sound;
    }
    void makeSound()
    {
        cout << name << " makes a " << sound << " sound." << endl;
    }   
};
class Dog : public Animal
{
   public:
   Dog(string name, string sound) : Animal(name, sound) {}
   void makeSound()
   {
       cout << this->name << " barks: " << this->sound << endl;
   }
};

class Cat : public Animal
{
   public:
   Cat(string name, string sound) : Animal(name, sound) {}
   void makeSound()
   {
       cout << this->name << " meows: " << this->sound << endl;
   }
};
int main()
{
    Dog dog("Buddy", "Woof");
    dog.makeSound();

    Cat cat("Whiskers", "Meow");
    cat.makeSound();

    return 0;
}