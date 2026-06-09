#include <iostream>
using namespace std;
class Fruit {
protected:
    int num_fruits; 

public:

    Fruit() {
        num_fruits = 0;
    }
    void addFruits(int count) {
        num_fruits += count;
    }
    int getNumFruits() {
        return num_fruits;
    }
};
class Apples : public Fruit {
public:
    void addApples(int count) {
        addFruits(count);
    }
};

class Mangoes : public Fruit {
public:
   
    void addMangoes(int count) {
        addFruits(count);  // Calls the addFruits method of Fruit
    }
};

int main() {

    Apples applesBasket;
    Mangoes mangoesBasket;
    applesBasket.addApples(10);   
    mangoesBasket.addMangoes(5);
    cout << "Number of Apples: " << applesBasket.getNumFruits() << endl;
    cout << "Number of Mangoes: " << mangoesBasket.getNumFruits() << endl;
    cout << "Total Number of Fruits: " 
         << applesBasket.getNumFruits() + mangoesBasket.getNumFruits() << endl;

    return 0;
}
