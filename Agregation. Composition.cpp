#include <iostream>
#include <string>
using namespace std;

class Driver 
{
private:
    string name;
    string surname;
    int age;
    int experience;
public:
    Driver(string n, string s, int a, int e) : name(n), surname(s), age(a), experience(e) {};
    void Show()const
    {
        cout << "Driver: " << name << " " << surname << endl;
        cout << "Age: " << age << endl;
        cout << "Experience: " << experience << " years\n";
    }
};

class Engine 
{
public:
    int power;
    Engine(int p = 150) : power(p) {};
    void Print()const
    {
        cout << "Engine power: " << power << " HP\n";
    }
};

class Wheel 
{
public:
    int size;
    Wheel(int s = 17): size(s) {};
    void Print()const
    {
        cout << "Wheel size: " << size << endl;
    }
};

class Door 
{
public:
    string type;
    Door(string t = "Standard") : type(t) {};
    void Print()const
    {
        cout << "Door type: " << type << endl;
    }
};

class Headlight 
{
public:
    string type;
    Headlight(string t = "LED") : type(t) {};
    void Print()const
    {
        cout << "Headlight: " << type << endl;
    }
};

class Body 
{
public:
    string color;
    Body(string c = "Black") : color(c) {};
    void Print()const
    {
        cout << "Body color: " << color << endl;
    }
};

class Car 
{
private:
    Headlight lights[2];
    Door doors[4];
    Wheel wheels[4];
    Engine engine;
    Body body;
    Driver* driver; 
public:
    Car() : driver(nullptr) {};
    Car(Driver* d) : driver(d) {};
    void AddDriver(Driver* d) 
    {
        driver = d;
    }
    bool RemoveDriver() 
    {
        if (driver != nullptr) 
        {
            driver = nullptr;
            return true;
        }
        return false;
    }
    void Print()const
    {
        cout << "----- Info about car -----" << endl;
        engine.Print();
        body.Print();
        cout << "\nWheels: " << endl;
        for (int i = 0; i < 4; i++)
            wheels[i].Print();
        cout << "\nDoors: " << endl;
        for (int i = 0; i < 4; i++)
            doors[i].Print();
        cout << "\nHeadlights: " << endl;
        for (int i = 0; i < 2; i++)
            lights[i].Print();
        cout << "\nInfo about driver: " << endl;
        if (driver != nullptr)
            driver->Show();
        else
            cout << "No driver assigned" << endl;
    }
};

int main() {

    Driver d1("Mykola", "Ivanchuk", 30, 8);
    Car car;
    car.AddDriver(&d1);
    car.Print();
}