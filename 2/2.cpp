#include <iostream>

class Shape{
public:
    virtual void draw() = 0;
    virtual ~Shape() = default;
};

//Треугольник
class Triangle : public Shape{
private:
    int a{};
    int b{};
    int c{};
    int A{};
    int B{};
    int C{};
public:
    Triangle(int setA, int setB, int setC, int setAngleA, int setAngleB, int setAngleC)
    : a{ setA}, b{ setB }, c{ setC }, A{ setAngleA }, B{ setAngleB }, C{ setAngleC }
    {}

    void draw() override{
        std::cout<< "Треугольник: " <<std::endl;
        std::cout<< "Стороны: а = " << a << " b = " << b << " c = " << c <<std::endl;
        std::cout<< "Углы: A = " << A << " B = " << B << " C = " << C <<std::endl;
        std::cout<<std::endl;
    }

};

//Прямоугольный треугольник
class RightTriangle : public Shape{
private:
    int a{};
    int b{};
    int c{};
    int A{};
    int B{};
public:
    RightTriangle(int setA, int setB, int setC, int setAngleA, int setAngleB)
    : a{ setA}, b{ setB }, c{ setC }, A{ setAngleA }, B{ setAngleB }
    {}
    
    void draw() override{
        std::cout<< "Прямоугольный треугольник: " <<std::endl;
        std::cout<< "Стороны: а = " << a << " b = " << b << " c = " << c <<std::endl;
        std::cout<< "Углы: A = " << A << " B = " << B << " C = 90" <<std::endl;
        std::cout<<std::endl;
    }

};

//Равнобедренный треугольник
class IsoscelesTriangle : public Shape{
private:
    int a{};
    int b{};
    int A{};
    int B{};
public:
    IsoscelesTriangle(int setA, int setB, int setAngleA, int setAngleB)
    : a{ setA}, b{ setB }, A{ setAngleA }, B{ setAngleB }
    {}
    
    void draw() override{
        std::cout<< "Равнобедренный треугольник: " <<std::endl;
        std::cout<< "Стороны: а = " << a << " b = " << b << " c = " << a <<std::endl;
        std::cout<< "Углы: A = " << A << " B = " << B << " C = " << A <<std::endl;
        std::cout<<std::endl;
    }

};

//Равносторонний треугольник
class EquilateralTriangle : public Shape{
private:
    int a{};
    int A{};
public:
    EquilateralTriangle(int setA, int setAngleA)
    : a{ setA}, A{ setAngleA }
    {}
    
    void draw() override{
        std::cout<< "Равносторонний треугольник: " <<std::endl;
        std::cout<< "Стороны: а = " << a << " b = " << a << " c = " << a <<std::endl;
        std::cout<< "Углы: A = " << A << " B = " << A << " C = " << A <<std::endl;
        std::cout<<std::endl;
    }

};

//Четырехугольник
class Quadrangle : public Shape{
private:
    int a{};
    int b{};
    int c{};
    int d{};
    int A{};
    int B{};
    int C{};
    int D{};
public:
    Quadrangle(int setA, int setB, int setC, int setD, int setAngleA, int setAngleB, int setAngleC, int setAngleD)
    : a{ setA}, b{ setB }, c{ setC }, d{ setD }, A{ setAngleA }, B{ setAngleB }, C{ setAngleC }, D{ setAngleD }
    {}

    void draw() override{
        std::cout<< "Четырехугольник: " <<std::endl;
        std::cout<< "Стороны: а = " << a << " b = " << b << " c = " << c << " d = " << d <<std::endl;
        std::cout<< "Углы: A = " << A << " B = " << B << " C = " << C << " D = " << D <<std::endl;
        std::cout<<std::endl;
    }

};

//Прямоугольник
class Rectangle : public Shape{
private:
    int a{};
    int b{};
    int A{};

public:
    Rectangle(int setA, int setB, int setAngleA)
    : a{ setA}, b{ setB }, A{ setAngleA }
    {}
    
    void draw() override{
        std::cout<< "Прямоугольник: " <<std::endl;
        std::cout<< "Стороны: а = " << a << " b = " << b << " c = " << a << " d = " << b <<std::endl;
        std::cout<< "Углы: A = " << A << " B = " << A << " C = " << A << " D = " << A <<std::endl;
        std::cout<<std::endl;
    }

};


//Квадрат
class Square : public Shape{
private:
    int a{};
    int A{};

public:
    Square(int setA, int setAngleA)
    : a{ setA}, A{ setAngleA }
    {}

    void draw() override{
        std::cout<< "Квадрат: " <<std::endl;
        std::cout<< "Стороны: а = " << a << " b = " << a << " c = " << a << " d = " << a <<std::endl;
        std::cout<< "Углы: A = " << A << " B = " << A << " C = " << A << " D = " << A <<std::endl;
        std::cout<<std::endl;
    }

};

//Параллелограмм
class Parallelogram : public Shape{
private:
    int a{};
    int b{};
    int A{};
    int B{};

public:
    Parallelogram(int setA, int setB, int setAngleA, int setAngleB)
    : a{ setA}, b{ setB }, A{ setAngleA }, B{ setAngleB }
    {}
    
    void draw() override{
        std::cout<< "Параллелограмм: " <<std::endl;
        std::cout<< "Стороны: а = " << a << " b = " << b << " c = " << a << " d = " << b <<std::endl;
        std::cout<< "Углы: A = " << A << " B = " << B << " C = " << A << " D = " << B <<std::endl;
        std::cout<<std::endl;
    }

};

//Ромб
class Rhombus : public Shape{
private:
    int a{};
    int A{};
    int B{};

public:
    Rhombus(int setA, int setAngleA, int setAngleB)
    : a{ setA}, A{ setAngleA }, B{ setAngleB }
    {}
    
    void draw() override{
        std::cout<< "Ромб: " <<std::endl;
        std::cout<< "Стороны: а = " << a << " b = " << a << " c = " << a << " d = " << a <<std::endl;
        std::cout<< "Углы: A = " << A << " B = " << B << " C = " << A << " D = " << B <<std::endl;
        std::cout<<std::endl;
    }

};

void drawShape(Shape* shape){
    shape->draw();
    delete shape;
}

int main(){

    drawShape(new Triangle(10, 20, 30, 50, 60, 70));
    drawShape(new RightTriangle(10, 20, 30, 50, 60));
    drawShape(new IsoscelesTriangle(10, 20, 50, 60));
    drawShape(new EquilateralTriangle(30, 60));
    drawShape(new Quadrangle(10, 20, 30, 40, 50, 60, 70, 80));
    drawShape(new Rectangle(10, 20, 90));
    drawShape(new Square(20, 90));
    drawShape(new Parallelogram(20, 30, 30, 40));
    drawShape(new Rhombus(30, 30, 40));

    return EXIT_SUCCESS;
}