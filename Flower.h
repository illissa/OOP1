#pragma once
#include <string>
#include "Product.h"

class Flower : public Product
{
private:
    std::string color;
    std::string season;

public:
    Flower(); // базовый
    Flower(std::string flowerName, double productPrice, std::string flowerColor, std::string flowerSeason); // с параметрами
    Flower(const Flower& other); // копирующий

    std::string getColor() const;
    std::string getSeason() const;

    void setColor(const std::string& newColor);
    void setSeason(const std::string& newSeason);

    // Собственные методы
    void fertilize();
    void water();

    // Переопределенные методы
    void displayInfo() override;
    void purchase() override;
};