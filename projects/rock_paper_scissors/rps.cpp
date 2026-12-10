#include <iostream>
#include <algorithm> 
#include <cctype> 

void menu();

bool isOnlyLetters(std::string &str){
    if(str.empty()) return false;

    return all_of(str.begin(), str.end(), [](unsigned char c){
        return std::isalpha(c);
    });
}

int main(){
    std::string temp = "";

    while(true){
        menu();
        std::getline(std::cin, temp); 
        if(!isOnlyLetters(temp)){
            std::cout << "Only able to enter letters" << std::endl;
            continue;
        }
    }

    return 0;
}

void menu(){
    std::cout << "=========================" << std::endl;
    std::cout << "   Rock Paper Scissors   " << std::endl;
    std::cout << "=========================" << std::endl;
    std::cout << "=========================" << std::endl;
    std::cout << "> ";
}

// Comeback: check if it is equal to rock paper or scissors with making all chacters lowercase