#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Shape {
public:
    virtual void displayInfo() const {
        cout << "Фигура:" << endl;
        cout << "Правильная" << endl;
        cout << "Количество сторон: 0" << endl;
    }

    virtual bool isValid() const {
        return true; 
    }

    virtual ~Shape() {}
};

class Triangle : public Shape {
protected:
    double sides[3];
    double angles[3];
public:
    Triangle(double a, double b, double c, double A, double B, double C) {
        sides[0] = a; sides[1] = b; sides[2] = c;
        angles[0] = A; angles[1] = B; angles[2] = C;
    }

    void displayInfo() const override {
        cout << "Треугольник:" << endl;
        cout << (isValid() ? "Правильная" : "Неправильная") << endl;
        cout << "Количество сторон: 3" << endl;
        cout << "Стороны: a=" << sides[0] << " b=" << sides[1] << " c=" << sides[2] << endl;
        cout << "Углы: A=" << angles[0] << " B=" << angles[1] << " C=" << angles[2] << endl;
    }

    bool isValid() const override {
        return (sides[0] + sides[1] > sides[2]) && (sides[0] + sides[2] > sides[1]) && (sides[1] + sides[2] > sides[0]) &&
            (angles[0] + angles[1] + angles[2] == 180);
    }
};

class RightTriangle : public Triangle {
public:
    RightTriangle(double a, double b, double c, double A, double B) : Triangle(a, b, c, A, B, 90) {}

    void displayInfo() const override {
        cout << "Прямоугольный треугольник:" << endl;
        cout << (isValid() ? "Правильная" : "Неправильная") << endl;
        cout << "Количество сторон: 3" << endl;
        cout << "Стороны: a=" << sides[0] << " b=" << sides[1] << " c=" << sides[2] << endl;
        cout << "Углы: A=" << angles[0] << " B=" << angles[1] << " C=" << angles[2] << endl;
    }

    bool isValid() const override {
        return Triangle::isValid() && angles[2] == 90;
    }
};

class IsoscelesTriangle : public Triangle {
public:
    IsoscelesTriangle(double a, double b, double angleA, double angleB) : Triangle(a, a, b, angleA, angleB, angleB) {}

    void displayInfo() const override {
        cout << "Равнобедренный треугольник:" << endl;
        cout << (isValid() ? "Правильная" : "Неправильная") << endl;
        cout << "Количество сторон: 3" << endl;
        cout << "Стороны: a=" << sides[0] << " b=" << sides[1] << " c=" << sides[2] << endl;
        cout << "Углы: A=" << angles[0] << " B=" << angles[1] << " C=" << angles[2] << endl;
    }

    bool isValid() const override {
        return Triangle::isValid() && (sides[0] == sides[2]);
    }
};

class EquilateralTriangle : public Triangle {
public:
    EquilateralTriangle(double side) : Triangle(side, side, side, 60, 60, 60) {}

    void displayInfo() const override {
        cout << "Равносторонний треугольник:" << endl;
        cout << (isValid() ? "Правильная" : "Неправильная") << endl;
        cout << "Количество сторон: 3" << endl;
        cout << "Стороны: a=" << sides[0] << " b=" << sides[1] << " c=" << sides[2] << endl;
        cout << "Углы: A=" << angles[0] << " B=" << angles[1] << " C=" << angles[2] << endl;
    }

    bool isValid() const override {
        return Triangle::isValid() && (sides[0] == sides[1] && sides[1] == sides[2]);
    }
};

class Quadrilateral : public Shape {
protected:
    double sides[4];
    double angles[4];
public:
    Quadrilateral(double a, double b, double c, double d, double A, double B, double C, double D) {
        sides[0] = a; sides[1] = b; sides[2] = c; sides[3] = d;
        angles[0] = A; angles[1] = B; angles[2] = C; angles[3] = D;
    }

    void displayInfo() const override {
        cout << "Четырёхугольник:" << endl;
        cout << (isValid() ? "Правильная" : "Неправильная") << endl;
        cout << "Количество сторон: 4" << endl;
        cout << "Стороны: a=" << sides[0] << " b=" << sides[1] << " c=" << sides[2] << " d=" << sides[3] << endl;
        cout << "Углы: A=" << angles[0] << " B=" << angles[1] << " C=" << angles[2] << " D=" << angles[3] << endl;
    }

    bool isValid() const override {
        return (angles[0] + angles[1] + angles[2] + angles[3] == 360);
    }
};

class Rectangle : public Quadrilateral {
public:
    Rectangle(double a, double b) : Quadrilateral(a, b, a, b, 90, 90, 90, 90) {}

    void displayInfo() const override {
        cout << "Прямоугольник:" << endl;
        cout << (isValid() ? "Правильная" : "Неправильная") << endl;
        cout << "Количество сторон: 4" << endl;
        cout << "Стороны: a=" << sides[0] << " b=" << sides[1] << " c=" << sides[2] << " d=" << sides[3] << endl;
        cout << "Углы: A=" << angles[0] << " B=" << angles[1] << " C=" << angles[2] << " D=" << angles[3] << endl;
    }

    bool isValid() const override {
        return Quadrilateral::isValid() && (sides[0] == sides[2]) && (sides[1] == sides[3]);
    }
};

class Square : public Rectangle {
public:
    Square(double side) : Rectangle(side, side) {}

    void displayInfo() const override {
        cout << "Квадрат:" << endl;
        cout << (isValid() ? "Правильная" : "Неправильная") << endl;
        cout << "Количество сторон: 4" << endl;
        cout << "Стороны: a=" << sides[0] << " b=" << sides[1] << " c=" << sides[2] << " d=" << sides[3] << endl;
        cout << "Углы: A=" << angles[0] << " B=" << angles[1] << " C=" << angles[2] << " D=" << angles[3] << endl;
    }

    bool isValid() const override {
        return Rectangle::isValid() && (sides[0] == sides[1]);
    }
};

class Parallelogram : public Quadrilateral {
public:
    Parallelogram(double a, double b, double angleA, double angleB) : Quadrilateral(a, b, a, b, angleA, angleB, angleA, angleB) {}

    void displayInfo() const override {
        cout << "Параллелограмм:" << endl;
        cout << (isValid() ? "Правильная" : "Неправильная") << endl;
        cout << "Количество сторон: 4" << endl;
        cout << "Стороны: a=" << sides[0] << " b=" << sides[1] << " c=" << sides[2] << " d=" << sides[3] << endl;
        cout << "Углы: A=" << angles[0] << " B=" << angles[1] << " C=" << angles[2] << " D=" << angles[3] << endl;
    }

    bool isValid() const override {
        return Quadrilateral::isValid() && (sides[0] == sides[2] && sides[1] == sides[3]);
    }
};

class Rhombus : public Parallelogram {
public:
    Rhombus(double side, double angleA, double angleB) : Parallelogram(side, side, angleA, angleB) {}

    void displayInfo() const override {
        cout << "Ромб:" << endl;
        cout << (isValid() ? "Правильная" : "Неправильная") << endl;
        cout << "Количество сторон: 4" << endl;
        cout << "Стороны: a=" << sides[0] << " b=" << sides[1] << " c=" << sides[2] << " d=" << sides[3] << endl;
        cout << "Углы: A=" << angles[0] << " B=" << angles[1] << " C=" << angles[2] << " D=" << angles[3] << endl;
    }

    bool isValid() const override {
        return Parallelogram::isValid() && (sides[0] == sides[1] && sides[1] == sides[2]);
    }
};

int main() {
    setlocale(LC_ALL, "Russian");
    vector<Shape*> shapes;

    shapes.push_back(new Shape());
    shapes.push_back(new Triangle(10, 20, 30, 50, 60, 70));
    shapes.push_back(new RightTriangle(10, 20, 30, 50, 60));
    shapes.push_back(new IsoscelesTriangle(10, 20, 50, 60));
    shapes.push_back(new EquilateralTriangle(30));
    shapes.push_back(new Quadrilateral(10, 20, 30, 40, 50, 60, 70, 80));
    shapes.push_back(new Rectangle(10, 20));
    shapes.push_back(new Square(20));
    shapes.push_back(new Parallelogram(20, 30, 30, 40));
    shapes.push_back(new Rhombus(30, 30, 40));

    for (const auto& shape : shapes) {
        shape->displayInfo();
        cout << endl;
    }

    for (const auto& shape : shapes) {
        delete shape;
    }

    return 0;
}