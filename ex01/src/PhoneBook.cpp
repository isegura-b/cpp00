#include "PhoneBook.hpp"
#include <sstream>
#include <cctype>
#include <cstdlib>

PhoneBook::PhoneBook()
{
    num = 0;
    len = 0;
}

void    PhoneBook::id_new_contact(Contact newcontact)
{
    static int i = 0; 

    list[i] = newcontact;
    list[i].set_id(i + 1);
    if (len < 8)
        len++;
    i = (i + 1) % 8;
}

int all_number(std::string &pn)
{
    size_t i;

    i = 0;
    while (i < pn.length())
    {
        if (!std::isdigit(pn[i]))
            return (0);
        i++;
    }
    return (1);
}

void PhoneBook::ft_add() 
{
    Contact newC;
    std::string input;

    std::cout << "First name: ";
    std::getline(std::cin, input);
    if (input.empty()) 
    {
        std::cout << "ERROR: (empty)\nContact not added\n";
        return;
    }
    newC.setFirstName(input);

    std::cout << "Last name: ";
    std::getline(std::cin, input);
    if (input.empty()) 
    {
        std::cout << "ERROR: (empty)\nContact not added\n";
        return;
    }
    newC.setLastName(input);

    std::cout << "Nickname: ";
    std::getline(std::cin, input);
    if (input.empty()) 
    {
        std::cout << "ERROR: (empty)\nContact not added\n";
        return;
    }
    newC.setNickname(input);

    std::cout << "Phone number: ";
    std::getline(std::cin, input);
    if (input.empty() || !all_number(input)) 
    {
        std::cout << "ERROR: (invalid phone number)\nContact not added\n";
        return;
    }
    newC.setPhoneNumber(input);

    std::cout << "Darkest secret: ";
    std::getline(std::cin, input);
    if (input.empty()) 
        newC.setDarkestSecret("No Darkest Secret");
    else
        newC.setDarkestSecret(input);

    id_new_contact(newC);  // Agrega el contacto al PhoneBook
    std::cout << "Contact added!\n";
}

static std::string formatField(const std::string &field)
{
    if (field.length() > 10)
        return (field.substr(0, 9) + ".");
    std::ostringstream oss;
    oss << std::setw(10) << field;
    return (oss.str());
}

void    PhoneBook::ft_search()
{
    if (len == 0)
    {
        std::cout << "PhoneBook is empty\n";
        return;
    }

    std::cout << std::setw(10) << "INDEX" << "|"
              << std::setw(10) << "FIRST NAME" << "|"
              << std::setw(10) << "LAST NAME" << "|"
              << std::setw(10) << "NICKNAME" << "\n";
    
    int idx;
    idx = 0;
    while (idx < len)
    {
        std::cout << std::setw(10) << (idx + 1) << "|"
                  << formatField(list[idx].getFirstName()) << "|"
                  << formatField(list[idx].getLastName()) << "|"
                  << formatField(list[idx].getNickname()) << "\n";
        idx++;
    }

    std::string input;
    std::cout << "Enter index to view details: ";
    if (!std::getline(std::cin, input))
        return;
    if (input.empty())
    {
        std::cout << "Invalid index\n";
        return;
    }

    size_t k;
    k = 0;
    while (k < input.length())
    {
        if (!std::isdigit(static_cast<unsigned char>(input[k])))
        {
            std::cout << "Invalid index\n";
            return;
        }
        k++;
    }
    int sel = std::atoi(input.c_str());
    if (sel < 1 || sel > len)
    {
        std::cout << "Invalid index\n";
        return;
    }

    list[sel - 1].display();
}

