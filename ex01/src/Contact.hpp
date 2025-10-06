#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <string>
#include <iostream>

class Contact 
{
private:
    std::string first_name;
    std::string last_name;
    std::string nickname;
    std::string phone_number;
    std::string darkest_secret;

    int         id;

public:
    // Constructor por defecto
    Contact();
    /* no necesario, solo si quiero generar y asignar a la vez
    // Constructor con datos
    Contact(const std::string &fn, const std::string &ln, const std::string &nn,
            const std::string &pn, const std::string &ds);
    */
    // Setters les da valor a los atributos
    void    setFirstName(std::string &fn);
    void    setLastName(std::string &ln);
    void    setNickname(std::string &nn);
    void    setPhoneNumber(std::string &pn);
    void    setDarkestSecret(const std::string &ds);

    void    set_id(int new_Id);
    // Getters los que devuelven los valores de los atributos
    std::string getFirstName();
    std::string getLastName();
    std::string getNickname();
    std::string getPhoneNumber();
    std::string getDarkestSecret();

    int     get_id();
    // Método para mostrar info completa
    void display();
};

#endif

