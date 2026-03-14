#include "Product.h"

Product::Product() : name("Неизвестно"), price(0.0) {}

Product::Product(std::string productName, double productPrice)
    : name(productName), price(productPrice) {
}

Product::Product(const Product& other)
    : name(other.name), price(other.price) {
}

std::string Product::getName() const { return name; }
double Product::getPrice() const { return price; }

void Product::setName(const std::string& newName) { name = newName; }
void Product::setPrice(double newPrice) { price = newPrice; }

Product::~Product() {}