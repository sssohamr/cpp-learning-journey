#include<iostream>
int main() {
    
    char grade[] = {'A', 'B', 'C', 'D','E', 'F'};
    //std::cout << sizeof(grade)<< "\n";
    //std::cout << sizeof(grade)/ sizeof(char)<< " elements\n";

    std::string food[] = {"Sandwich", "Pie", "OrangeJuice"};
    std::cout << sizeof(food)<< "\n";
    std::cout << sizeof(food)/sizeof(std::string)<< " elements\n";

    return 0;
}