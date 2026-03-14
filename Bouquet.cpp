#include "Bouquet.h"
#include <iostream>

// Конструкторы
Bouquet::Bouquet() : Product("Неизвестный букет", 0.0), flowerCount(1), wrappingType("Стандарт") {}

Bouquet::Bouquet(std::string bouquetName, double productPrice, int count, std::string wrapping)
    : Product(bouquetName, productPrice), flowerCount(count), wrappingType(wrapping) {
}

Bouquet::Bouquet(const Bouquet& other)
    : Product(other), flowerCount(other.flowerCount), wrappingType(other.wrappingType) {
}

// Геттеры/сеттеры
int Bouquet::getFlowerCount() const { return flowerCount; }
std::string Bouquet::getWrappingType() const { return wrappingType; }

void Bouquet::setFlowerCount(int count) { flowerCount = count; }
void Bouquet::setWrappingType(const std::string& newWrapping) { wrappingType = newWrapping; }

// Собственные методы
void Bouquet::addFlower() { flowerCount++; }
void Bouquet::changeWrapping(std::string newWrapping)
{
    wrappingType = newWrapping;
    std::cout << "Упаковка букета изменена на: " << newWrapping << std::endl;
}

// Переопределенные методы
void Bouquet::displayInfo() {
    std::cout << "Букет: " << getName()
        << "\nЦена: " << getPrice()
        << "\nКоличество цветов: " << flowerCount
        << "\nУпаковка: " << wrappingType << std::endl;
}

void Bouquet::purchase() {
    std::cout << "Букет \"" << getName() << "\" куплен" << std::endl;
}