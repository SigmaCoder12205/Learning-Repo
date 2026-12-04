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
    int choice;
    double balance = 0.0;
    bool exit = false;

    while(true){
        menu();
        std::cout << "< ";
        std::cin >> temp;     

        DynamicValue value = parseInput(temp);

        if(!isAllowed<int, double>(value)){
            std::cout << "Only allowed to enter numbers" << std::endl;
            continue;
        }      

        if(std::holds_alternative<int>(value)){
            double val = std::get<int>(value);

        if(val < 1 || val > 4){
            std::cout << "Can't enter anything over 4 or below 1" << std::endl; 
            continue;
        }

        choice = val;
        }
        else if(std::holds_alternative<double>(value)){
            double val2 = std::get<double>(value);
        
        if(val2 < 1 || val2 > 4){
            std::cout << "Can't enter anything over 4 or below 1" << std::endl; 
            continue;
        }

        choice = val2;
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
    std::cin >> amount;

    balance += amount;
    std::cout << "========================" << std::endl;
    std::cout << "New Balance: " << balance << std::endl; 
}

void withdraw(double &balance){
    double amount;
    std::cout << "========================" << std::endl;
    std::cout << "Enter amount to withdraw: ";
    std::cin >> amount;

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


/*
EDITS:

It compiles cleanly. I ran make from projects/ and it gave no warnings, even with -Wall -Wextra. You run it with make run from projects/.

There are some logic bugs, worst first:

Bad input repeats the last action (banking.cpp:26-47). After an error message the code doesn't continue, so it still reaches the switch with the old choice. For example, you deposit with 2, then type abc, and it asks you to deposit again. On the very first loop choice hasn't been set yet, so entering text there gives unpredictable behaviour. Fix: write int choice = 0; and add continue; after each error message.
Text at the amount prompt causes an endless loop (banking.cpp:93, banking.cpp:104). If you type abc there, cin >> amount fails and cin stays broken. Every later read also fails, so the menu prints forever. Fix:

if(!(std::cin >> amount)){ std::cin.clear(); std::cin.ignore(10000, '\n'); return; }
Deposits accept negative numbers (banking.cpp:95). Depositing -500 acts as a withdrawal with no balance check. Add the same amount <= 0 check that withdraw has.
Decimal menu choices get cut down (banking.cpp:46). Typing 2.9 turns into 2 and runs Deposit. You should probably reject non-whole numbers instead of handling the double case.
The first error message has a typo (banking.cpp:34). It says "below 4" but should say "below 1".
Smaller things:

The exit flag isn't needed. You can write case 4: return 0;.
withdraw declares double amount; without setting it. Set it to 0.0 like deposit does.
banking.cpp:31-46 is indented one level too shallow.
*/