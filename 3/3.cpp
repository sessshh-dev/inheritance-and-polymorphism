#include <iostream>
#include <string>

class Shape {
protected:
    std::string name;
    int sides_count{};

public:
    Shape(std::string name, int sides_count) : name{name}, sides_count{sides_count} {}

    virtual bool check() const {
        return sides_count == 0;
    }

    virtual void print_info() const {
        std::cout << name <<std::endl;
        std::cout << (check() ? "Правильная\n" : "Неправильная\n");
        std::cout << "Количество сторон: " << sides_count <<std::endl;
    }

    virtual ~Shape() = default;
};

class Triangle : public Shape {
protected:
    int a{}, b{}, c{};
    int A{}, B{}, C{};

public:
    Triangle(int a, int b, int c, int A, int B, int C) : Shape("Треугольник", 3), a{a}, b{b}, c{c}, A{A}, B{B}, C{C} {}

    bool check() const override {
        return (A + B + C == 180);
    }

    void print_info() const override {
        Shape::print_info();
        std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c <<std::endl;
        std::cout << "Углы: A=" << A << " B=" << B << " C=" << C <<std::endl;
        std::cout<<std::endl;
    }
};

class RightTriangle : public Triangle {
public:
    RightTriangle(int a, int b, int c, int A, int B) : Triangle(a, b, c, A, B, 90) {
        name = "Прямоугольный треугольник";
    }

    bool check() const override {
        return Triangle::check() && C == 90;
    }
};

class IsoscelesTriangle : public Triangle {
public:
    IsoscelesTriangle(int a, int b, int A, int B) : Triangle(a, b, a, A, B, A) {
        name = "Равнобедренный треугольник";
    }

    bool check() const override {
        return Triangle::check() && a == c && A == C;
    }
};

class EquilateralTriangle : public Triangle {
public:
    EquilateralTriangle(int a) : Triangle(a, a, a, 60, 60, 60) {
        name = "Равносторонний треугольник";
    }

    bool check() const override {
        return Triangle::check() && a == b && b == c && A == 60;
    }
};

class Quadrangle : public Shape {
protected:
    int a{}, b{}, c{}, d{};
    int A{}, B{}, C{}, D{};

public:
    Quadrangle(int a, int b, int c, int d, int A, int B, int C, int D) : Shape("Четырёхугольник", 4),
          a{a}, b{b}, c{c}, d{d}, A{A}, B{B}, C{C}, D{D} {}

    bool check() const override {
        return (A + B + C + D == 360);
    }

    void print_info() const override {
        Shape::print_info();
        std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c << " d=" << d <<std::endl;
        std::cout << "Углы: A=" << A << " B=" << B << " C=" << C << " D=" << D <<std::endl;
        std::cout<<std::endl;
    }
};

class Rectangle : public Quadrangle {
public:
    Rectangle(int a, int b) : Quadrangle(a, b, a, b, 90, 90, 90, 90) {
        name = "Прямоугольник";
    }

    bool check() const override {
        return Quadrangle::check() && a == c && b == d && A == 90 && B == 90 && C == 90 && D == 90;
    }
};

class Square : public Rectangle {
public:
    Square(int a) : Rectangle(a, a) {
        name = "Квадрат";
    }

    bool check() const override {
        return Rectangle::check() && a == b;
    }
};

class Parallelogram : public Quadrangle {
public:
    Parallelogram(int a, int b, int A, int B) : Quadrangle(a, b, a, b, A, B, A, B) {
        name = "Параллелограмм";
    }

    bool check() const override {
        return Quadrangle::check() && a == c && b == d && A == C && B == D;
    }
};

class Rhombus : public Parallelogram {
public:
    Rhombus(int a, int A, int B) : Parallelogram(a, a, A, B) {
        name = "Ромб";
    }

    bool check() const override {
        return Parallelogram::check() && a == b;
    }
};

int main() {
    Shape* shapes[] = {
        new Shape("Фигура", 0),
        new Triangle(10, 20, 30, 50, 60, 70),
        new RightTriangle(10, 20, 30, 50, 60),
        new RightTriangle(10, 20, 30, 50, 40),
        new IsoscelesTriangle(10, 20, 50, 60),
        new EquilateralTriangle(30),
        new Quadrangle(10, 20, 30, 40, 50, 60, 70, 80),
        new Rectangle(10, 20),
        new Square(20),
        new Parallelogram(20, 30, 30, 40),
        new Rhombus(30, 30, 40)
    };

    for (auto shape : shapes) {
        shape->print_info();
        delete shape;
    }

    return EXIT_SUCCESS;
}
