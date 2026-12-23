#include<iostream>
#include<iomanip>


void ShowBalance(double balance);
double Deposit();
double Withdraw(double balance);


int main(){

    double balance = 7000.00;
    int choice;

    do{
        std::cout <<"Enter your choice:\n";
        std::cout <<"1. Show Balance\n";
        std::cout <<"2. Deposit\n";
        std::cout <<"3. Withdraw\n";
        std::cout <<"4. Exit\n";
        std::cin >> choice;

        std::cin.clear();
        fflush(stdin);

    switch(choice){
        case 1:
            ShowBalance(balance);
            break;
        case 2:
            balance += Deposit();
            ShowBalance(balance);
            break;
        case 3:
            balance -= Withdraw(balance);
            ShowBalance(balance);
            break;
        case 4:
        std::cout<<"Thank you for using our banking program!\n";
                break;
        default:
            std::cout<<"Invalid choice. Please try again.\n";
            break;}
    }while(choice != 4);

        return 0;
}
void ShowBalance(double balance){
    std::cout << "Your current balance is: $" << 
    std::setprecision(2) << std::fixed << 
    balance << "\n";
};
double Deposit(){
    double amount;
    std::cout << "Enter the amount to deposit: $";
    std::cin >> amount;

    if(amount >0){
        return amount;
    }
    else{
        std::cout << "Invalid amount. Please enter a positive value.\n";
        return 0;
    }


}
double Withdraw(double balance){
    double amount;
    std::cout << "Enter the amount to withdraw: $";
    std::cin >> amount;

    if(amount>balance){
        std::cout << "Insufficient funds. Please enter a smaller amount.\n";
        return 0;
    }
    else if(amount <= 0){
        std::cout << "Invalid amount. Please enter a positive value.\n";
        return 0;
    }
    else{
        return amount;
    }
}