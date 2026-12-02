#include <iostream>

int main(){

    int num1,num2;
    char signal;
    std::cout<<"Insert the Value of the equation: ";
    std::cin>>num1>>signal>>num2;

    switch(signal){
        case '*':
        std::cout<<num1 * num2;
        break;
        case '+':
        std::cout<<num1 + num2;
        break;
        case '-':
        std::cout<<num1 - num2;
        break;
        case '/':
        if(num2 == 0 || num2 < 0){}
        std::cout<<num1 / num2;
        break;
        default:
        std::cout<<"the typed signal is invalid";
        break;

    }


    return 0;
}