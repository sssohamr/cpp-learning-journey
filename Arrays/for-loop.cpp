#include<iostream>
int main() {
    
    std::string lang[] = {"C++", "Java", "Python","Swift","JavaScript"};

    for(int i=0; i < sizeof(lang)/sizeof(std::string); i++) {
        std::cout << lang[i] << "\n";
    }

    return 0;
}
