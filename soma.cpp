#include <iostream>
#include <windows.h>

int main(){

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int num1,num2,soma;

    std::cout<<"Digite o primeiro número: ";
    std::cin>>num1;
    std::cout<<"Digite o primeiro número: ";
    std::cin>>num2;

    soma = num1 + num2;

    std::cout<<"A soma dos números digitados é igual a: "<<soma;


    return 0;
}