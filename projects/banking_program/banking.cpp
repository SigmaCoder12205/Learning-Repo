#include <iostream>
#include <string>
#include </home/arch/Projects/Learning-Repo/projects/dynamic_value.h>

void menu();

int main(){
    std::string temp = "";
    menu();

    std::cout << "> ";
    std::cin >> temp;

    DynamicValue value = parseInput(temp);

    // Add type checks here with std::holds_alternative<>()

    return 0;
}

void menu(){
    // =====
    std::cout << "========================" << std::endl;
    std::cout << "    Banking Program     " << std::endl;
    std::cout << "========================" << std::endl;
    std::cout << "========================" << std::endl;
    std::cout << "1.    Show Balance      " << std::endl;
    std::cout << "2.    Deposit           " << std::endl;
    std::cout << "3.    Withdraw          " << std::endl;
    std::cout << "4.    Exit              " << std::endl;
    std::cout << "========================" << std::endl;

}