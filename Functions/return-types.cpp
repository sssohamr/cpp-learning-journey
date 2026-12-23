#include<iostream>

double square(double length);
double cube(double length);

int main() { 
    double length= 2.0;
    double area = square(length);
    std::cout << "The area of the square is: " << area << "cm^2\n" ;
    double volume = cube(length);
    std::cout << "The volume of the cube is: " << volume << "cm^3\n" ;
    return 0;
}
double square(double length) {
    return length * length;
}
double cube(double length) {
    return length * length * length;
}