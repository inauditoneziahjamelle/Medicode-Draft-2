#include <iostream>
#include "exitprogram.h"

using namespace std;

// Displays exit message and terminates the program
void exitprogram()
{
    cout << endl;
    cout << endl;
    cout << endl;
    cout << "\033[1;38;2;225;132;132m                                                                           +==============================================================+\033[0m" << endl;
    cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m                                                            \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m  MEDICODE - Quick Care, For A More Convenient Healthcare!  \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m                Thank you for using MEDICODE.               \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m                                                            \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "\033[1;38;2;225;132;132m                                                                           +==============================================================+\033[0m" << endl;

    exit(0);
}