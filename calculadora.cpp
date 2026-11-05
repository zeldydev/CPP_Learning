#include <iostream>
#include <windows.h>

int main(){

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    double num1 = 0;
    double num2 = 0;
    while(num1 == 0 || num1 < 0){
        std::cout<<"Insira o valor para o Primeiro Número";
        std::cin>>num1;
        
    }
    while(num2 == 0 || num2 < 0){
    std::cout<<"Insira o valor para o Segundo Número";
    std::cin>>num2; 
    }
    return 0;
}