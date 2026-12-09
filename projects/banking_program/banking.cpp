#include <iostream>
#include <string>

#include "projects/dynamic_value.h"
#include "projects/check_dynamic_value.h"

void menu();
void showBalance(const double &balance);
void deposit(double &balance);
void withdraw(double &balance);


int main(){
    std::string temp = "";
    int choice = 0;
    double balance = 0.0;
    bool exit = false;

    while(true){
        menu();
        std::cout << "< ";
        std::cin >> temp;     

        DynamicValue value = parseInput(temp);

        if(!isAllowed<int>(value)){
            std::cout << "Only allowed to enter numbers" << std::endl;
            continue;
        }      

        if(std::holds_alternative<int>(value)){
            int val = std::get<int>(value);

        if(val < 1 || val > 4){
            std::cout << "Can't enter anything over 4 or below 1" << std::endl; 
            continue;
        }

        choice = val;
        }

        switch (choice){
            case 1: 
                showBalance(balance);
            break;
            case 2: 
                deposit(balance);       
            break;
            case 3:
                withdraw(balance);
            break;
            case 4: return 0;     

            default: break;
        }
    }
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

void showBalance(const double &balance){
    std::cout << "========================" << std::endl;
    std::cout << "Balance: " << balance << std::endl;
}

void deposit(double &balance){

    double amount = 0.0;
    std::cout << "========================" << std::endl;
    std::cout << "Enter Amount to Deposit: ";
    
    if(!(std::cin >> amount)){
        std::cin.clear();
        std::cin.ignore(10000, '\n');
        return;
    }

    if(amount <= 0){
        std::cout << "========================" << std::endl;
        std::cout << "Can't enter 0 or anything lower" << std::endl;
        return;
    }

    balance += amount;
    std::cout << "========================" << std::endl;
    std::cout << "New Balance: " << balance << std::endl; 
}

void withdraw(double &balance){
    double amount = 0.0;
    std::cout << "========================" << std::endl;
    std::cout << "Enter amount to withdraw: ";
    if(!(std::cin >> amount)){
        std::cin.clear();
        std::cin.ignore(10000, '\n');
        return;
    }

    if(amount > balance){
        std::cout << "========================" << std::endl;
        std::cout << "Can't enter anything over your balance" << std::endl;
    }
    else if(amount <= 0){
        std::cout << "========================" << std::endl;
        std::cout << "Can't enter 0 or anything lower" << std::endl;
    }
    else{
        balance -= amount;
    }
}

