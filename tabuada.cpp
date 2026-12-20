#include <iostream>


int main(){

    int num;

    std::cout<<"Digite o numero que deseja obter a tabuada do numero vezes 1 a 10: ";
    std::cin>>num;

    for(int i = 0; i <= 10; i++){
        std::cout<<num<<"x"<<i<<"="<<num*i<<"\n";
    }


    return 0;
}