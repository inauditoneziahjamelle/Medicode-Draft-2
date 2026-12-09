
#include <iostream>
#include <limits>
#include "patientconsent.h"
#include "exitprogram.h"
#include "patientpersonalinfo.h"
#include "patientdata.h"

using namespace std;

void patientconsent(PatientData &patient)
{
    // Display Patient Consent Form
    int choice;

    cout << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m+==============================================================+\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||  \033[0m                    \033[1;91mPATIENT CONSENT\033[0m                       \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m+==============================================================+\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m                                                            \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m     \033[3;38;2;54;196;216mBy using MEDICODE, your personal and medical\033[0m           \033[1;38;2;225;132;132m||" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m     \033[3;38;2;54;196;216minformation will be collected to help provide\033[0m          \033[1;38;2;225;132;132m||" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m     \033[3;38;2;54;196;216mhealthcare navigation and connect you with a GP.\033[0m       \033[1;38;2;225;132;132m||" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m                                                            \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||============================================================||\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m                        [ 1 ] Agree                         \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m                        [ 2 ] Disagree                      \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m+==============================================================+\033[0m" << endl;
    cout << "                                                                                                   \033[38;2;54;196;216mEnter your choice:\033[0m ";

    cin >> choice;

    // Check if the input is a valid integer (1 or 2)
    if (cin.fail())
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid choice. Please enter 1 or 2." << endl;
        patientconsent(patient);
        return;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << endl;


    
    cout << endl;
    cout << endl;
    cout << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m+==============================================================+\033[0m" << endl;
    
    // If the user agrees, proceed to collect personal information; if they disagree, exit the program
    if (choice == 1)
    {
        cout << "                                                                                     \033[38;2;160;160;160mPlease input here your personal information.\033[0m" << endl;
        patientpersonalinfo(patient);
        return;
    }
    
    // If user disagrees, exit the program
    else if (choice == 2)
    {
        cout << "                                                                                   \033[31mConsent was not provided. MEDICODE will now close.\033[0m" << endl;
        exitprogram();

        return;
    }
    else
    {
        cout << "                                                                                     \033[31mInvalid choice. Please choose either 1 or 2.\033[0m" << endl;
        patientconsent(patient);
    }
}
