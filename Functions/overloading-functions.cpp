#include<iostream>

void BakePizza();
void BakePizza(std::string toppings1);
void BakePizza(std::string toppings1, std::string toppings2);

int main(){


    BakePizza();
    BakePizza("cheese");
    BakePizza("cheese", "tomato");



    return 0;
}
void BakePizza(){
    std::cout << "Here is your pizza!\n";
}
void BakePizza(std::string toppings1){  
    std::cout << "Here is your pizza with " << toppings1 << "!\n";
}
void BakePizza(std::string toppings1, std::string toppings2){  
    std::cout << "Here is your pizza with " << toppings1 << " and " << toppings2 << "!\n";
}
