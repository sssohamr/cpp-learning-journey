#include <iostream>

void HappyBirthday(std::string name, int age);

int main() {
    
    std::string name = "Soham";
    int age = 21;
    HappyBirthday(name, age);
    return 0;
}

void HappyBirthday(std::string name, int age) {
    std::cout << "Happy Birthday to " << name << "!\n";
    std::cout << "Happy Birthday to " << name << "!\n";
    std::cout << "Happy Birthday to " << name << "!\n";
    std::cout << "Happy Birthday to " << name << "!\n\n";
    std::cout << "You are now " << age << " years old!\n";
}
