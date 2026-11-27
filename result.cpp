#include <iostream>
int main(){
    int result;
    while(true){

        
std ::cout << "Result:";
std::cin >> result;

if (result <= 10){
    break;
}

if (result >=90){
    std::cout << "A" << std::endl;
}
else if (result >= 75){
    std::cout << "B" << std::endl;
}
else if(result >= 50 ){
    std::cout << "C" << std::endl;
}
else if (result >=40){

std::cout << "D+" << std::endl;

}
else {
    std:: cout << "failed" << std::endl;
}
    
    }

}