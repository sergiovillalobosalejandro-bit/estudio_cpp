#include <iostream>
namespace primero{
    int x=1;
}
namespace segundo{
    int x=2;
}
int main(){
    using namespace primero;
    std::cout<<x;
    return 0;   
}

//permite tener multiples entidades con el mismo nombre en caso de ser necesario el using nos deja llamarlas sin necesidad de especificar el namespace
//o se puede especificar el namespace directamente