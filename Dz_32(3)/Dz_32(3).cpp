#include <iostream>
using namespace std;

class Animal {
public:
    virtual void makeSound() const {
        cout << "Якась тварина видає звук..." << endl;
    }
    virtual ~Animal() {}
};

namespace Animals {

    namespace Wild {
        class Lion : public Animal {
        public:
            void makeSound() const override {
                cout << "Лев: Рррр!" << endl;
            }
        };

        class Wolf : public Animal {
        public:
            void makeSound() const override {
                cout << "Вовк: Ауууу!" << endl;
            }
        };
    }

}

namespace Birds {

    class Bird : public Animal {
    public:
        void makeSound() const override {
            cout << "Птах: Чир-чик!" << endl;
        }
    };

    namespace Domestic {
        class Chicken : public Bird {
        public:
            void makeSound() const override {
                cout << "Курка: Кудкудах!" << endl;
            }
        };

        class Duck : public Bird {
        public:
            void makeSound() const override {
                cout << "Качка: Кря-кря!" << endl;
            }
        };

        class Eagle : public Bird {
        public:
            void makeSound() const override {
                cout << "Орел: Крик орла!" << endl;
            }
        };
    }
}

int main() {
    Animal* zoo[] = {
        new Animals::Wild::Lion(),
        new Animals::Wild::Wolf(),
        new Birds::Domestic::Chicken(),
        new Birds::Domestic::Duck(),
        new Birds::Domestic::Eagle()
    };

    for (Animal* animal : zoo) {
        animal->makeSound();
    }

    for (Animal* animal : zoo) {
        delete animal;
    }

    return 0;
}
