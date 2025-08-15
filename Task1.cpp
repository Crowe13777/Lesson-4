#include <iostream>

class Figure {
public:
    Figure() {}

    virtual int getSides() const {
        return 0; 
    }
};

class Triangle : public Figure {
public:
    int getSides() const override {
        return 3; 
    }
};

class Quadrilateral : public Figure {
public:
    int getSides() const override {
        return 4; 
    }
};

int main() {
    setlocale(LC_ALL, "Russian");
    Figure figure; 
    Triangle triangle;
    Quadrilateral quadrilateral; 

    std::cout << "Количество сторон:" << std::endl;
    std::cout << "Фигура: " << figure.getSides() << std::endl;
    std::cout << "Треугольник: " << triangle.getSides() << std::endl;
    std::cout << "Четырёхугольник: " << quadrilateral.getSides() << std::endl;

    return 0;
}