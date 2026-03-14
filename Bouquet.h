#pragma once
#include <string>
#include "Product.h"

class Bouquet : public Product
{
private:
    int flowerCount;
    std::string wrappingType;

public:
    Bouquet(); // базовый
    Bouquet(std::string bouquetName, double productPrice, int count, std::string wrapping); // с параметрами
    Bouquet(const Bouquet& other); // копирующий

    int getFlowerCount() const;
    std::string getWrappingType() const;

    void setFlowerCount(int count);
    void setWrappingType(const std::string& newWrapping);

    // Собственные методы
    void addFlower();
    void changeWrapping(std::string newWrapping);

    // Переопределенные методы
    void displayInfo() override;
    void purchase() override;
};