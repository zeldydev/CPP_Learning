#include <iostream>
#include <windows.h>

int main(){

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int num;

    std::cout<<"Digite um número: ";
    std::cin>>num;

    if(num % 2 == 0){
        std::cout<<"O Número digitado é Par";
    }else{std::cout<<"O Número digitado é Ímpar";}


    return 0;
}