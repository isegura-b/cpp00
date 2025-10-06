#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"
#include <string>
#include <iomanip> //std::setw

class PhoneBook 
{
private:
    Contact list[8];
    int     num;
    int     len;
public:
    PhoneBook();
    
    void    id_new_contact(Contact newcontact);
    void    ft_add();
    void    ft_search();
};

#endif

