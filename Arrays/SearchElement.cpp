#include<iostream>

int SearchElement(std::string foods[], int size, std::string Findfood);




int main(){

    std::string foods[] = {"PavBhaji", "Burger", "CholeBhature", "AlooDum"};
    int size = sizeof(foods)/sizeof(foods[0]);
    int index;
    std::string Findfood;
    std::cout << "Enter the food to be searched: ";
    getline(std::cin, Findfood);

    index = SearchElement(foods, size, Findfood);

    if(index != -1){
        std::cout << Findfood << " is found at index " << index << '\n';
    } else {
        std::cout << Findfood << " is not found in the array." << '\n';
    }


    return 0;
}

int SearchElement(std::string foods[], int size, std::string Findfood){

    for(int i=0; i < size; i++){
        if(foods[i] == Findfood){
            return i;
        }
    }

    return -1;

};