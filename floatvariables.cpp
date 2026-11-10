#include <iostream>

int main(){

    double val1,val2, sum, minus,multi,div;

    std::cout<<"Insert the value for the first number: ";
    std::cin>>val1;
    std::cout<<"Insert the value for the second number: ";
    std::cin>>val2;

    sum = val1 + val2;
    minus = val1 - val2;
    multi = val1 * val2;
    div = val1 / val2;


    if (val1 > val2){
        std::cout<<val1 <<" is greater than "<< val2;
    }
    else if(val1 == val2)
    {std::cout<<" Both numbers are equal ";}
    else{std::cout<<val2<<" is greather than "<<val1;}

    std::cout<<"\nThe sum of the two numbers is: "<<sum;
    std::cout<<"\nThe difference between the two numbers is: "<<minus;
    std::cout<<"\nThe product of the two numbers is: "<<multi;
    std::cout<<"\nThe ratio of the two numbers is: "<<div;







    return 0;
}