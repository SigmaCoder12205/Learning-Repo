#include <iostream>
#include <string>

#include "projects/dynamic_value.h"
#include "projects/check_dynamic_value.h"

void menu();
void parse();
void showBalance();
void deposit();
void withdraw();


int main(){
    std::string temp = "";
    double choice;
    double balance = 0.0;
    menu();
    std::cout << "< ";
    std::cin >> temp; 

    DynamicValue value = parseInput(temp);

    if(!isAllowed<int, double>(value)){
        std::cout << "Only allowed to enter numbers" << std::endl;;
    }

    if(std::holds_alternative<int>(value)){
        double val = std::get<int>(value);

        if(val < 1 || val > 4){
            std::cout << "Can't enter anything over 4 or below 4" << std::endl; 
        }

        choice = val;
    }
    else if(std::holds_alternative<double>(value)){
        double val2 = std::get<double>(value);
        
        if(val2 < 1 || val2 > 4){
            std::cout << "Can't enter anything over 4 or below 4" << std::endl; 
        }

        choice = val2;
    }
    

    
    return 0;
}

void menu(){
    std::cout << "========================" << std::endl;
    std::cout << "      Banking Program   " << std::endl;
    std::cout << "========================" << std::endl;
    std::cout << "========================" << std::endl;
    std::cout << "1.      View Balance    " << std::endl;
    std::cout << "2.      Deposit         " << std::endl;
    std::cout << "3.      Withdraw        " << std::endl;
    std::cout << "4.      Exit            " << std::endl;
    std::cout << "========================" << std::endl;
}

void parse(int choice){
    switch (choice){
    case 1: 
        showBalance();
    break;
    case 2: 
        deposit();       
    break;
    case 3:
        withdraw();
    break;
    case 4: break;    

    default:
        break;
    }
}