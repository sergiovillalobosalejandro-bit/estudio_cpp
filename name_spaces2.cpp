#include <iostream>

namespace primero{
    int x=1;
}
namespace segundo{
    int x=2;
}
int main(){
    using std::cout;
    using std::string;
    
    string nombre="Sergio";
    cout<<"x = "<< segundo::x<<"\n";
    cout<<"Nombre: "<< nombre<<"\n";
    return 0;   
}
//el using std::cout nos permite usar cout sin necesidad de especificar el namespace
//el using std::string nos permite usar string sin necesidad de especificar el namespace