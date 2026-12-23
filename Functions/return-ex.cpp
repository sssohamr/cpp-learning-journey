#include<iostream>

std::string addName(std::string FirstName, std::string LastName);
int main() {
    std::string FirstName = "Soham";
    std::string LastName = "Roy";
    std::string FullName = addName(FirstName, LastName);

    std::cout<< "hello " << FullName << "\n";

}
std::string addName(std::string FirstName, std::string LastName) {
    return FirstName + " " + LastName;
}   