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
    menu();
    std::getline(std::cin, temp); 

    

    return 0;
}

void menu(){
    std::cout << "=========================" << std::endl;
    std::cout << "   Rock Paper Scissors   " << std::endl;
    std::cout << "=========================" << std::endl;
    std::cout << "=========================" << std::endl;
    std::cout << "> " << std::endl;
}

// Comeback: add the alpha type check once check that theres no number check if it is equal to rock paper or scissors with making all chacters lowercase