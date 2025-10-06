#include <string>           //std::string 
#include <iostream>         //std::cout → imprime en consola, std::endl → salto de línea (y vacía el buffer), std::cin → lee desde consola
#include <algorithm>        //std::transform (toupper)


int main(int argc, char **argv)
{
    int i; 
    i = 1;
    if (argc == 1)
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
    else
    {
        while(argv[i])
        {
            std::string str = argv[i];
            std::transform(str.begin(), str.end(), str.begin(), ::toupper);
            std::cout << str;
            i++;
        }
        std::cout << std::endl;
    }
    return (0);
}

