#include <iostream>

int main(){

    int num1,num2,num3;

    std::cout<<"Insert a value for the First Number: ";
    std::cin>>num1;
    std::cout<<"Insert a value for the Second Number: ";
    std::cin>>num2;
    std::cout<<"Insert a value for the Third Number: ";
    std::cin>>num3;

    if(num1 < num2 && num1 < num3 && num2 < num3){
        std::cout<<num1<<","<<num2<<","<<num3; // Num1<Num2<Num3
    }else if(num1 <num2 && num1 < num3 && num3 < num2){
        std::cout<<num1<<","<<num3<<","<<num2; // Num1<Num3<Num2
    }else if(num2 < num1 && num2 < num3 && num1 < num3){
        std::cout<<num2<<","<<num1<<","<<num3; // Num2<Num1<Num3
    }else if(num2 < num3 && num2 < num1 && num3 < num1){
        std::cout<<num2<<","<<num3<<","<<num1; // Num2<Num3<Num1
    }else if(num3 < num1 && num3 < num2 && num1 < num2){
        std::cout<<num3<<","<<num1<<","<<num2; // Num3<Num1<Num2
    }else if(num3 < num1 && num3 < num1 && num2 < num1){
        std::cout<<num3<<","<<num2<<","<<num1; // Num3<Num2<Num1
    }else{std::cout<<num1<<","<<num2<<","<<num3;} // Num1 == Num2 == Num1}



    return 0;
}