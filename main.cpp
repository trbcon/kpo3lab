#include <iostream>
#include <cstring>

using namespace std;

class Animal {
private:
    char* name;
    char* type;
    int averageWeight;
    static int objectCount;
    int id;

public:
    Animal() : averageWeight(0) {
        name = new char[1];
        name[0] = '\0';
        type = new char[1];
        type[0] = '\0';
        id = ++objectCount;
        cout << "Конструктор по умолчанию для" << id << endl;
    }

    
    Animal(const char* n, const char* t, int w) : averageWeight(w) {
        name = new char[strlen(n) + 1];
        strcpy(name, n);
        type = new char[strlen(t) + 1];
        strcpy(type, t);
        id = ++objectCount;
        cout << "Конструктор" << endl;
    }

    Animal(const Animal& other) : averageWeight(other.averageWeight) {
        name = new char[strlen(other.name) + 1];
        strcpy(name, other.name);
        type = new char[strlen(other.type) + 1];
        strcpy(type, other.type);
        id = ++objectCount;
        cout << "Копирование " << id << " - коаия " << other.id << endl;
    }

    Animal& operator=(const Animal& other) {
        if (this != &other) {
            delete[] name;
            delete[] type;

            name = new char[strlen(other.name) + 1];
            strcpy(name, other.name);
            type = new char[strlen(other.type) + 1];
            strcpy(type, other.type);
            averageWeight = other.averageWeight;

            cout << "Присвоение" << id << " - копия " << other.id << endl;
        }
        return *this;
    }

    ~Animal() {
        cout << "Деструктор id" << id << " имя " << name << " тип " << type << " вес " << averageWeight << endl;
        delete[] name;
        delete[] type;
    }

    const char* getName() const {
        return name;
    }

    const char* getType() const {
        return type;
    }

    int getWeight() const {
        return averageWeight;
    }

    void setName(const char* n) {
        delete[] name;
        name = new char[strlen(n) + 1];
        strcpy(name, n);
    }

    void setType(const char* t) {
        delete[] type;
        type = new char[strlen(t) + 1];
        strcpy(type, t);
    }

    void setWeight(int w) {
        averageWeight = w;
    }

    void print() const {
        cout << "Объект" << id << " имя -" << name << " тип " << type << " масса " << averageWeight << endl;
    }
};

int Animal::objectCount = 0;

int main() {
    cout << "Создание объекта" << endl;
    Animal a1;
    a1.print();
    cout << endl;

    cout << "Создание объекта (конструктор с параметрами):" << endl;
    Animal a2("МАГАДАН", "кот", 5);
    a2.print();
    cout << endl;

    cout << "Создание копии объекта" << endl;
    Animal a3(a2);
    a3.print();
    cout << endl;

    cout << "сет парамс" << endl;
    a1.setName("Фейс");
    a1.setType("грамофон");
    a1.setWeight(10);
    a1.print();
    cout << endl;

    cout << "присвоение" << endl;
    a1 = a2;
    a1.print();
    cout << endl;

    cout << "Создание указателя" << endl;
    Animal* ptr = new Animal("БАТРАК", "культура", 15);
    ptr->print();
    cout << "Указатель имя " << ptr->getName() << " тип " << ptr->getType() << " вес " << ptr->getWeight() << endl;
    // удаление объекта
    delete ptr;
    cout << endl;

    // создание объекта 
    Animal a4("ЗАМАЙ", "ПОРОХ", 1);
    a4.print();
    cout << endl;

    return 0;
}