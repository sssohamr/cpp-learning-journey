#include<iostream>
double getTotal(double prices[], int size);
int main() {
    
    double prices[] = {200, 799, 9.99, 20.0, 10, 7000};
    int size = sizeof(prices)/sizeof(prices[0]);

    double total = getTotal(prices, size);
    std::cout<< "Your total is: $" << total << "\n";
    return 0;
}

double getTotal(double prices[], int size){

    double total = 0;
    for(int i=0; i< size; i++){
        total += prices[i];
    }
    return total;
};