#include <iostream>
#include <windows.h>

int main(){

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    double num1 = 0;
    double num2 = 0;

    char operador;

    while(num1 == 0 || num1 < 0){
        std::cout<<"\nInsira o valor para o Primeiro Número: ";
        std::cin>>num1;
        
    }
    while(num2 == 0 || num2 < 0){
    std::cout<<"\nInsira o valor para o Segundo Número: ";
    std::cin>>num2; 
    }

    std::cout<<"\nInsira um dos operadores para o calculo: +-*/\n";
    std::cin>>operador;

    switch(operador){
        case '+':
            double soma;
            soma = num1 + num2;
            std::cout<<"\nA soma dos numeros digitados e igual a: "<<soma;
            break;
            case '-':
                double sub;
                sub = num1 - num2;
                std::cout<<"\nA subtracao dos numeros digitados e igual a: "<<sub;
                break;
            case '*':
                double mult;
                mult = num1 * num2;
                std::cout<<"\nA multiplicacao dos numeros digitados e igual a: "<<mult;
                break;
            case '/':
                double div;
                if(num2 == 0){
                    std::cout<<"Divisao por 0 nao e possivel\n";
                    return 0;
                }else{div = num1 / num2;}
                std::cout<<"\nA divisao dos numeros digitados e igual a: "<<div;
                break;
        default:
                std::cout<<"Operador invalido, tente novamente.\n";
                break;

    }

    return 0;
}