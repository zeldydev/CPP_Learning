#include <iostream>
#include <string>
#include <locale>
#include <windows.h>

int main (){

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);


    std::string nome;

    std::cout<<"Digite seu nome :";
    std::cin>>nome;

    std::cout<<"Seu nome é " << nome << '\n';

    return 0;
}