#include <iostream>
#include <vector>
#include <string>
#include <iomanip>

class Figura {
public:
    virtual const std::vector<double>& getSides() const = 0;
    virtual const std::vector<double>& getAngles() const = 0;
    virtual ~Figura() {}
};

class Triangle : public Figura {
protected:
    std::vector<double> sides; 
    std::vector<double> angles; 

public:
    Triangle(double a, double b, double c, double A, double B, double C)
        : sides({ a, b, c }), angles({ A, B, C }) {
    }

    const std::vector<double>& getSides() const override { return sides; }
    const std::vector<double>& getAngles() const override { return angles; }
};

class RightTriangle : public Triangle {
public:
    RightTriangle(double a, double b, double c, double A, double B)
        : Triangle(a, b, c, A, B, 90.0) {
    }
};

class IsoscelesTriangle : public Triangle {
public:
    IsoscelesTriangle(double a, double c, double A, double C)
        : Triangle(a, (a + c) / 2, c, A, (180 - A - C), C) {
        sides = { a, 20.0, c }; 
        angles = { A, 60.0, C };
    }
};

class EquilateralTriangle : public Triangle {
public:
    EquilateralTriangle(double a)
        : Triangle(a, a, a, 60.0, 60.0, 60.0) {
    }
};

class Quadrilateral : public Figura {
protected:
    std::vector<double> sides;  
    std::vector<double> angles; 

public:
    Quadrilateral(double a, double b, double c, double d,
        double A, double B, double C, double D)
        : sides({ a, b, c, d }), angles({ A, B, C, D }) {
    }

    const std::vector<double>& getSides() const override { return sides; }
    const std::vector<double>& getAngles() const override { return angles; }
};

class Rectangle : public Quadrilateral {
public:
    Rectangle(double a, double b)
        : Quadrilateral(a, b, a, b, 90.0, 90.0, 90.0, 90.0) {
    }
};

class Square : public Rectangle {
public:
    Square(double a) : Rectangle(a, a) {
        sides = { a, a, a, a };
        angles = { 90, 90, 90, 90 };
    }
};

class Parallelogram : public Quadrilateral {
public:
    Parallelogram(double a, double b, double A, double B)
        : Quadrilateral(a, b, a, b, A, B, A, B) {
    }
};

class Rhombus : public Parallelogram {
public:
    Rhombus(double a, double A, double B)
        : Parallelogram(a, a, A, B) {
        sides = { a, a, a, a };
        angles = { A, B, A, B };
    }
};

void print_info(const Figura* fig, const std::string& name) {
    std::cout << name << ":\n";
    const auto& sides = fig->getSides();
    const auto& angles = fig->getAngles();

    std::cout << "Стороны: ";
    for (size_t i = 0; i < sides.size(); ++i) {
        std::cout << "a" << (i + 1) << "=" << sides[i] << " ";
    }
    std::cout << "\nУглы: ";
    for (size_t i = 0; i < angles.size(); ++i) {
        std::cout << static_cast<char>('A' + i) << "=" << angles[i] << " ";
    }
    std::cout << "\n\n";
}

int main() {
    setlocale(LC_ALL, "Russian");
    Triangle tri(10, 20, 30, 50, 60, 70);
    RightTriangle right_tri(10, 20, 30, 50, 60);
    IsoscelesTriangle iso_tri(10, 20, 50, 60);
    EquilateralTriangle eq_tri(30);

    Quadrilateral quad(10, 20, 30, 40, 50, 60, 70, 80);
    Rectangle rect(10, 20);
    Square sq(20);
    Parallelogram para(20, 30, 30, 40);
    Rhombus rhomb(30, 30, 40);

    print_info(&tri, "Треугольник");
    print_info(&right_tri, "Прямоугольный треугольник");
    print_info(&iso_tri, "Равнобедренный треугольник");
    print_info(&eq_tri, "Равносторонний треугольник");
    print_info(&quad, "Четырехугольник");
    print_info(&rect, "Прямоугольник");
    print_info(&sq, "Квадрат");
    print_info(&para, "Параллелограмм");
    print_info(&rhomb, "Ромб");

    return 0;
}
