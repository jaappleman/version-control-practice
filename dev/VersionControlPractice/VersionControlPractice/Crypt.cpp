#include "Crypt.h"
#include <conio.h>
#include <iostream>


inline const std::string PURPLE = "\033[35m";
inline const std::string LAVENDER = "\033[38;5;183m";
inline const std::string VIOLET = "\033[38;5;129m";
inline const std::string INDIGO = "\033[38;5;54m";
inline const std::string DEEP_PURPLE = "\033[38;5;91m";
inline const std::string MAGENTA = PURPLE;
inline const std::string NEON_PURPLE = "\033[38;5;165m";
inline const std::string AMETHYST = "\033[38;5;141m";
inline const std::string ORCHID = "\033[38;5;170m";
inline const std::string BOLD = "\033[1m";
inline const std::string RESET = "\033[0m";

void Crypt::DisplayMessage() // Declaration for .h file
{
	std::cout << "WARNING: Unauthorized souls detected!\n"; 
	std::cout << "The crypt keeper has awakened!\n";
}

void Crypt::DisplayMenu()
{
	// display a lavender menu, but only display it, no function
	std::cout << NEON_PURPLE << BOLD << "\n1. Enter the Crypt\n";
	std::cout << "2. Flee\n" << RESET;
}
