#include <iostream>
using namespace std;

enum COLOR { WHITE, RED, BROWN, BLACK, KHAKI };
class Mammal
{
public:
    // constructors
    Mammal();
    Mammal(int age);
    ~Mammal();
    // accessors
    int GetAge() const;
    void SetAge(int);
    int GetWeight() const;
    void SetWeight(int);
    // Other methods    
    void Speak() const;
    void Sleep() const;        
protected:
    int itsAge;
    int itsWeight;
};

// 1. 实现 Mammal 类的方法
Mammal::Mammal() : itsAge(1), itsWeight(5) {}
Mammal::Mammal(int age) : itsAge(age), itsWeight(5) {}
Mammal::~Mammal() {}
int Mammal::GetAge() const { return itsAge; }
void Mammal::SetAge(int age) { itsAge = age; }
int Mammal::GetWeight() const { return itsWeight; }
void Mammal::SetWeight(int weight) { itsWeight = weight; }
void Mammal::Speak() const 
{ 
    cout << "Mammal is speaking..." << endl; 
}
void Mammal::Sleep() const 
{ 
    cout << "Mammal is sleeping..." << endl; 
}

// 2. 由 Mammal 类派生出 Dog 类
class Dog : public Mammal
{
public:
    // 3. Dog 类中的构造函数和方法
    Dog();
    Dog(int age);
    Dog(int age, int weight);
    Dog(int age, COLOR color);
    Dog(int age, int weight, COLOR color);
    ~Dog();
    COLOR GetColor() const;
    void SetColor(COLOR color);
    void WagTail() const;
    void BegForFood() const;
private:
    COLOR itsColor;
};

// 实现 Dog 类的方法
Dog::Dog() : Mammal(), itsColor(WHITE) {}
Dog::Dog(int age) : Mammal(age), itsColor(WHITE) {}
Dog::Dog(int age, int weight) : Mammal(age), itsColor(WHITE)
{
    SetWeight(weight);
}
Dog::Dog(int age, COLOR color) : Mammal(age), itsColor(color) {}
Dog::Dog(int age, int weight, COLOR color) : Mammal(age), itsColor(color)
{
    SetWeight(weight);
}
Dog::~Dog() {}
COLOR Dog::GetColor() const { return itsColor; }
void Dog::SetColor(COLOR color) { itsColor = color; }
void Dog::WagTail() const 
{ 
    cout << "The dog is wagging its tail..." << endl; 
}

void Dog::BegForFood() const 
{ 
    cout << "The dog is begging for food..." << endl; 
}

signed main()
{
    Dog Fido;
    Dog Rover(5);
    Dog Buster(6, 8);
    Dog Yorkie(3, RED);
    Dog Dobbie(4, 20, KHAKI);
    Fido.Speak();
    Rover.WagTail();
    // 4. 补充主函数的问号部分
    cout << "Yorkie is " << Yorkie.GetAge() << " years old." << endl;
    cout << "Dobbie weighs " << Dobbie.GetWeight() << " pounds." << endl;
    return 0;
}