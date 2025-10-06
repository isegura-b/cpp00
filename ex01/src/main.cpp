#include <iostream>//std::cin  lee datos que el usuario escribe y pulsa Enter.
#include "./Contact.hpp"
#include "./PhoneBook.hpp"

int main() {
    PhoneBook       list;
    std::string     command;

    while (true) 
    {
        std::cout << "Enter command (ADD, SEARCH, EXIT): ";
        if (!std::getline(std::cin, command))// guarda todo lo que teclees en comand en caso de no error
            break;
        if (command == "ADD")
            list.ft_add();
        else if (command == "SEARCH")
            list.ft_search();
        else if (command == "EXIT")
            break;
        else
            std::cout << "Unknown command.\n";
    }
}

