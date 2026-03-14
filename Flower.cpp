#include "Flower.h"
#include <iostream>

// Конструкторы
Flower::Flower() : Product("Неизвестно", 0.0), color("Неизвестно"), season("Всесезонный") {}

Flower::Flower(std::string flowerName, double productPrice, std::string flowerColor, std::string flowerSeason)
    : Product(flowerName, productPrice), color(flowerColor), season(flowerSeason) {
}

Flower::Flower(const Flower& other)
    : Product(other), color(other.color), season(other.season) {
}

// Геттеры/сеттеры
std::string Flower::getColor() const { return color; }
std::string Flower::getSeason() const { return season; }

void Flower::setColor(const std::string& newColor) { color = newColor; }
void Flower::setSeason(const std::string& newSeason) { season = newSeason; }

// Собственные методы
void Flower::fertilize() {
    std::cout << "Цветок \"" << getName() << "\" удобрен" << std::endl;
}

void Flower::water() {
    std::cout << "Цветок \"" << getName() << "\" полит, цвет: " << color << std::endl;
}

// Переопределенные методы
void Flower::displayInfo() {
    std::cout << "Название: " << getName()
        << "\nЦена: " << getPrice()
        << "\nЦвет: " << color
        << "\nСезон: " << season << std::endl;
}

void Flower::purchase() {
    std::cout << "Цветок \"" << getName() << "\" куплен" << std::endl;
}