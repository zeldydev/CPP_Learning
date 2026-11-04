#include <iostream>
#include <windows.h>

int main(){

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    double media, num1,num2;

    std::cout<<"Insira a Primeira nota: "<<"\n";
    std::cin>>num1;
    std::cout<<"Insira a Segunda nota: "<<"\n";
    std::cin>>num2;

    media = (num1 + num2) / 2;

    std::cout<<"A média das notas digitadas é igual a "<<media;


    return 0;
}
