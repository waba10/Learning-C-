#include <iostream>
#include <string>

int main() {

    
  while(true){
     std::string message;

    std::cout << "You: ";
   std::getline(std::cin, message);
      
if (message == "Bye"){
    break;
}



    if(message == "Hii"){
        std::cout << "Hello, How are you?\n";
    }
    else if(message == "I am fine"){
        std::cout << "That's good to hear! \n";
    }
    else if(message == "I am not fine"){
        std::cout << "Oh, I am sorry to hear that. Is there anything I can do to help?\n";
    }
    else if(message == "What is your name?"){
        std::cout << "My name is Ishant. Nice to meet you!\n";
    }
    else if(message == "whats your qualification?"){
        std::cout << "My qualification is BSc Hons Computing.\n";
    }
    else if(message == "Goodbye"){
        std::cout << "Goodbye! Have a great day!\n";
    }
    else if(message == "Good morning"){
        std::cout << "Good morning! Hope you have a great day ahead!\n";
    }
    else if(message == "Goodnight"){
        std::cout << "Goodnight! Sleep well!\n";
    }
    else{
        std::cout << "Sorry, I don't understand.\n";
    }

  }
    return 0;
}