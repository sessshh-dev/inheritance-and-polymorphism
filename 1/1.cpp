#include <iostream>
#include <string>

class Shape{
protected:
    int sides_count{};
    std::string name{"Фигура"}; 
    
public:
    
    virtual int get_sides_count() const{
        return sides_count;
    }
    virtual std::string get_name() const{
        return name;
    }
    virtual ~Shape() = default;
};

class Triangle : public Shape{
public:
    Triangle(){
        sides_count = 3;
        name = "Треугольник";
    }
};

class Quadrangle : public Shape {
public:
    Quadrangle(){
        sides_count = 4;
        name = "Четырёхугольник";
    }
};
int main(){
    Shape* shape[3];
    shape[0] = new Shape;
    shape[1] = new Triangle;
    shape[2] = new Quadrangle;

    std::cout<< "Количество сторон: " <<std::endl;
    for (int i{}; i < 3; ++i){
        std::cout<< shape[i] -> get_name() << ": " << shape[i] -> get_sides_count() <<std::endl;
        delete shape[i];
    }
    return EXIT_SUCCESS;
}