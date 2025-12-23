#include <iostream>

int main (){
    //permite no modificar su valor por ejemplol PI=450.80 no lo acpetaria ya que es una constante y daria error
    const double PI=3.14159;
    double radio= 10;
    double circunferencia= 2*PI*radio;

    std::cout<<circunferencia<<" centimetros";
    return 0;
}