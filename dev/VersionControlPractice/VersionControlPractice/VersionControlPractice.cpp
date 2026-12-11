#include <iostream>
#include "Crypt.h" // include the class 

int main()
{
    Crypt crypt; // create the obj
    crypt.DisplayMessage(); // display the message

    crypt.DisplayMenu(); // check out this sweet menu (but don't touch it, it doesn't do ANYTHING except look pretty and shiney)

    std::cin.get(); // pause for a keypress before closing
    return 0;
}