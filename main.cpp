#include <iostream>
#include <vector>
#include <windows.h>
#include "Flower.h"
#include "Bouquet.h"

int main() {

    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    // создание объектов
    Flower f1;
    Flower f2("Роза", 350, "Красный", "Лето");
    Flower f3("Тюльпан", 250, "Желтый", "Весна");

    Bouquet b1;
    Bouquet b2("Простой", 800, 3, "Бумага");
    Bouquet b3("Вечерний", 1200, 5, "Пленка");

    // копирующие конструкторы
    Flower f4 = f2;
    Bouquet b4 = b3;

    //std::cout << "\n=== Полиморфизм ===\n";

    std::vector<Product*> catalog;


    catalog.push_back(&f2);
    catalog.push_back(&f3); 
    catalog.push_back(&b2);
    catalog.push_back(&b3);
    catalog.push_back(&f4);
    catalog.push_back(&b4);




    dynamic_cast<Bouquet*>(catalog[1])->addFlower();
    //std::cout << flower; 
    //flower->addFlower();
    //flower->changeWrapping("Корзина");
 





    //catalog[1]->displayInfo();  
    //catalog[1]->purchase();     
    //if (Flower* flower = dynamic_cast<Flower*>(catalog[1])) {
    //    flower->water();
    //    flower->fertilize();
    //}



    //for (Product* p : catalog) {
    //    p->displayInfo();
    //    std::cout << "---\n";
    //}

    //std::cout << "\n=== Методы ===\n";

    //Flower* flower = dynamic_cast<Flower*>(catalog[0]);
    //if (flower) {
    //    flower->water();
    //    flower->fertilize();
    //}

    //Bouquet* bouquet = dynamic_cast<Bouquet*>(catalog[2]);
    //if (bouquet) {
    //   bouquet->addFlower();
    //   bouquet->changeWrapping("Корзина");
    //}

    //std::cout << "\n=== Покупка ===\n";
    //for (Product* p : catalog) {
    //    p->purchase();
    //}

    return 0;
}