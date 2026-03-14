#pragma once
#include <string>

class Product
{
protected:
    std::string name;
    double price;

public:
    Product(); // базовый
    Product(std::string productName, double productPrice); // с параметрами
    Product(const Product& other); // копирующий

    std::string getName() const;
    double getPrice() const;

    void setName(const std::string& newName);
    void setPrice(double newPrice);

    // Абстрактные методы
    virtual void displayInfo() = 0;
    virtual void purchase() = 0;

    virtual ~Product();
};