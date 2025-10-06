#include "Contact.hpp"
#include <string>
#include <cctype>


/*///////////////////////////////////////////////////
std::string     Contact::getFirstName()     const 
tipo de dato    funcion dentro de contact   const promete no modificar el valor de los atributos
///////////////////////////////////////////////////*/
// Constructor sin datos (contact c;)
Contact::Contact()
{
    first_name = "";
    last_name = "";
    nickname = "";
    phone_number = "";
    darkest_secret = ""; 
    id = -1;
}
/*
// Constructor sin datos (contact c;)
Contact::Contact()
    : first_name(""), last_name(""), nickname(""), phone_number(""), darkest_secret(""), id(-1) {}
{} es el cuerpo del constructor pero como esta vacio se pone asi

// Constructor con datos (contact c("Juan", "Pérez", "JP", "123456", "Tiene miedo a los gatos");)
Contact::Contact(const std::string &fn, const std::string &ln,
                 const std::string &nn, const std::string &pn,
                 const std::string &ds)
    : first_name(fn), last_name(ln), nickname(nn),
      phone_number(pn), darkest_secret(ds) {}
*/
// Getter
std::string Contact::getFirstName(){ return (first_name); }

std::string Contact::getLastName(){ return (last_name); }

std::string Contact::getNickname(){ return (nickname); }

std::string Contact::getPhoneNumber(){ return (phone_number); }

std::string Contact::getDarkestSecret(){ return (darkest_secret); }

int Contact::get_id() {return (id); }

//setter
void Contact::setFirstName(std::string &fn){ first_name = fn; }

void Contact::setLastName(std::string &ln){ last_name = ln; }

void Contact::setNickname(std::string &nn){ nickname = nn; }

void Contact::setPhoneNumber(std::string &pn){ phone_number = pn; }

void Contact::setDarkestSecret(const std::string &ds){ darkest_secret = ds; }

void Contact::set_id(int new_Id) { id = new_Id; }

void Contact::display() 
{
    std::cout << "First name: " << first_name << "\n";
    std::cout << "Last name: " << last_name << "\n";
    std::cout << "Nickname: " << nickname << "\n";
    std::cout << "Phone number: " << phone_number << "\n";
    std::cout << "Darkest secret: " << darkest_secret << "\n";
}

