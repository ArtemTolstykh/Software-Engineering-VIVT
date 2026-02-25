#include <iostream>
using namespace std;

// Абстрактный класс
class Animal {
protected:
    string name;
    int age;

public:
    // Конструкторы
    Animal() : name("Unknown"), age(0) {
        cout << "Constructor of Animal is run\n";
    }

    Animal(string n, int a) : name(n), age(a) {
        cout << "Constructor of Animal with parameters is run\n";
    }

    Animal(const Animal& a) : name(a.name), age(a.age) {
        cout << "Constructor of Animal (copy) is run\n";
    }

    // Виртуальный метод для еды
    virtual void Eat() {
        cout << name << " is eating.\n";
    }

    // Виртуальный деструктор
    virtual ~Animal() {
        cout << "Destructor of Animal is run\n";
    }

    // Методы для демонстрации инкапсуляции
    void grow() {
        age++;
    }

    int getAge() {
        return age;
    }

    void setName(string n) {
        name = n;
    }

    string getName() {
        return name;
    }
};

// Класс-наследник для кошек
class Cat : public Animal {
public:
    // Конструкторы
    Cat() : Animal("Cat", 0) {
        cout << "Constructor of Cat is run\n";
    }

    Cat(string n, int a) : Animal(n, a) {
        cout << "Constructor of Cat with parameters is run\n";
    }

    // Переопределение метода Eat
    void Eat() override {
        cout << name << " the cat is eating fish.\n";
    }

    // Деструктор
    ~Cat() {
        cout << "Destructor of Cat is run\n";
    }
};

// Класс-наследник для собак
class Dog : public Animal {
public:
    // Конструкторы
    Dog() : Animal("Dog", 0) {
        cout << "Constructor of Dog is run\n";
    }

    Dog(string n, int a) : Animal(n, a) {
        cout << "Constructor of Dog with parameters is run\n";
    }

    // Переопределение метода Eat
    void Eat() override {
        cout << name << " the dog is eating bone.\n";
    }

    // Деструктор
    ~Dog() {
        cout << "Destructor of Dog is run\n";
    }
};

// Класс-наследник для попугаев
class Parrot : public Animal {
public:
    // Конструкторы
    Parrot() : Animal("Parrot", 0) {
        cout << "Constructor of Parrot is run\n";
    }

    Parrot(string n, int a) : Animal(n, a) {
        cout << "Constructor of Parrot with parameters is run\n";
    }

    // Переопределение метода Eat
    void Eat() override {
        cout << name << " the parrot is eating seeds.\n";
    }

    // Деструктор
    ~Parrot() {
        cout << "Destructor of Parrot is run\n";
    }
};

// Главная функция
int main() {
    Animal* animal = nullptr;
    int choice;

    cout << "Choose an animal: 1. Dog 2. Cat 3. Parrot\n";
    cin >> choice;

    // Динамическое создание объектов
    if (choice == 1) {
        animal = new Dog("Buddy", 3);
    } else if (choice == 2) {
        animal = new Cat("Whiskers", 2);
    } else if (choice == 3) {
        animal = new Parrot("Polly", 1);
    } else {
        cout << "Invalid choice.\n";
        return 1;
    }

    // Демонстрация полиморфизма
    animal->Eat();

    // Демонстрация инкапсуляции
    animal->grow();
    cout << "The animal's age is now " << animal->getAge() << " years.\n";

    // Удаление объекта
    delete animal;

    return 0;
}