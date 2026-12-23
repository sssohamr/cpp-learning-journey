#include<iostream>
#include<ctime>

char getUserChoice();
char getComputerChoice();
void showChoice(char choice);
char chooseWinner(char player, char computer);

int main(){

    char player;
    char computer;

    player = getUserChoice();
    std::cout << "You chose: " ;
    showChoice(player);

    computer = getComputerChoice();
    std::cout << "Computer chose: ";
    showChoice(computer);

    chooseWinner(player, computer);

    return 0;
}
char getUserChoice(){
    
    char player;
    std::cout<<"ROCK-PAPER-SCISSORS GAME\n";

    do{
        std::cout<<"'r' for Rock\n";
        std::cout<<"'p' for Paper\n";
        std::cout<<"'s' for Scissors\n";
        std::cin>>player;
    }
    while(player!= 'r' && player!= 'p' && player!= 's');
    return player;

};
char getComputerChoice(){
    srand(time(NULL));
    int num = rand() % 3 + 1;

    switch(num){
        case 1:return 'r';
        case 2:return 'p';
        case 3:return 's'; 
    }
return 0;};
void showChoice(char choice){
    switch(choice){
        case 'r':
            std::cout<<"Rock\n";
            break;
        case 'p':
            std::cout<<"Paper\n";
            break;
        case 's':
            std::cout<<"Scissors\n";
            break;
    }
};
char chooseWinner(char player, char computer){
    switch(player){
        case 'r' :  if(computer == 'r'){
            std::cout<<"It's a tie!\n";
        }
                    else if(computer == 'p'){
            std::cout<<"Computer wins!\n";
        }
                    else{
            std::cout<<"You win!\n";
        }
        break;

        case 'p' :  if(computer == 'p'){
            std::cout<<"It's a tie!\n";
        }
                    else if(computer == 's'){
            std::cout<<"Computer wins!\n";
        }
                    else{
            std::cout<<"You win!\n";
        }
        break;

        case 's' :  if(computer == 's'){
            std::cout<<"It's a tie!\n";
        }
                    else if(computer == 'r'){
            std::cout<<"Computer wins!\n";
        }
                    else{
            std::cout<<"You win!\n";
        }
        break;
    }
return 0;}