#include <iostream>
#include <string>
#include <windows.h>

#include "medicodebanner.h"
#include "patientconsent.h"
#include "patientdata.h"
#include "exitprogram.h"
#include "symptomdata.h"

using namespace std;


bool medicodebanner(PatientData& patient, SymptomData &symptomData)
{
// Display MEDICODE Banner and Prompt for USSD Code
    string code;
    int choice;
    
    cout << "                                                                                            \033[31m+================================+\033[0m" << endl;
    cout << "                                                                                                     Input USSD: ";
    cin >> code;
    cout << "                                                                                            \033[31m+================================+\033[0m" << endl;
    cout << endl;
    cout << endl;

// Check if the USSD code is correct
    if (code == "*206#")
    {
    SetConsoleOutputCP(CP_UTF8);
        cout << "\033[1;38;5;88m";

cout << R"(
                                                                            ███╗   ███╗███████╗██████╗ ██╗ ██████╗ ██████╗ ██████╗ ███████╗                
                                                                            ████╗ ████║██╔════╝██╔══██╗██║██╔════╝██╔═══██╗██╔══██╗██╔════╝
                                                                            ██╔████╔██║█████╗  ██║  ██║██║██║     ██║   ██║██║  ██║█████╗  
                                                                            ██║╚██╔╝██║██╔══╝  ██║  ██║██║██║     ██║   ██║██║  ██║██╔══╝  
                                                                            ██║ ╚═╝ ██║███████╗██████╔╝██║╚██████╗╚██████╔╝██████╔╝███████╗                                                       
)" << endl;

        cout << "\033[0m  \033[1m";
        cout << "                                                                             Ａ  ＵＳＳＤ  Ｃｏｄｅ  ｆｏｒ  Ｎｏｎ－ｃｒｉｔｉｃａｌ    " << endl;
        cout << "                                                                                          Ｍｅｄｉｃａｌ  Ａｓｓｉｓｔａｎｃｅ．" << endl;
                                                                                                                                      
       
// Display Disclaimer                   
        cout << "\033[0m";
        cout << "\033[1;38;5;88m";
        cout << "                                                                                              ▄ ▄ ▄                               " << endl;
        cout << "                                                                                              ▄███▄ ████▄  ▄██▄  ▄██▀▀▀  ▄ ▄      " << endl;
        cout << "                                                                                              ▄▀█▀▄  ▄██▀ ██  ██ ██▄▄▄  ▀█▀█▀     " << endl;
        cout << "                                                                                                    ███▄▄  ▀██▀  ▀█▄▄█▀ ▀█▀█▀     " << endl;
        cout << "\033[0m";
        
        cout << endl;
        cout << endl;
        cout << "\033[1;38;2;225;132;132m";
        cout << "                                                                           +==============================================================+" << endl;
        cout << "                                                                           ||  \033[0m                       \033[1;38;5;88mDISCLAIMER:\033[0m         \033[1;38;2;225;132;132m               ||" << endl;
        cout << "                                                                           +==============================================================+" << endl;
        cout << "                                                                           ||                                                            ||" << endl;
        cout << "                                                                           || \033[0m  \033[3mMEDICODE asks questions about your symptoms and\033[0m    \033[1;38;2;225;132;132m      ||" << endl;
        cout << "  \033[1;38;2;225;132;132m                                                                         || \033[0m  \033[3mconnects you to available General Practitioners (GPs)\033[0m   \033[1;38;2;225;132;132m ||" << endl;
        cout << "  \033[1;38;2;225;132;132m                                                                         || \033[0m  \033[3mwho can provide general health guidance.\033[0m               \033[1;38;2;225;132;132m  ||" << endl;
        cout << "  \033[1;38;2;225;132;132m                                                                         ||                                                            ||" << endl;
        cout << "  \033[1;38;2;225;132;132m                                                                         || \033[0m  \033[3mIt caters only to Green Triage cases, which are\033[0m        \033[1;38;2;225;132;132m  ||" << endl;
        cout << "  \033[1;38;2;225;132;132m                                                                         || \033[0m  \033[3mgenerally non-emergency conditions that are bearable\033[0m    \033[1;38;2;225;132;132m ||" << endl;
        cout << "  \033[1;38;2;225;132;132m                                                                         || \033[0m  \033[3mand can wait for routine medical assessment.\033[0m             \033[1;38;2;225;132;132m||" << endl;
        cout << "  \033[1;38;2;225;132;132m                                                                         ||                                                            ||" << endl;
        cout << "  \033[1;38;2;225;132;132m                                                                         || \033[0m  \033[3mA GP may refer you to a Specialized Practitioner\033[0m       \033[1;38;2;225;132;132m  ||" << endl;
        cout << "  \033[1;38;2;225;132;132m                                                                         || \033[0m  \033[3mif necessary. \033[0m                                       \033[1;38;2;225;132;132m    ||" << endl;
        cout << "  \033[1;38;2;225;132;132m                                                                         ||                                                            ||" << endl;
        cout << "  \033[1;38;2;225;132;132m                                                                         ||  \033[0m \033[3mMEDICODE does not directly diagnose illnesses or \033[0m     \033[1;38;2;225;132;132m   ||" << endl;
        cout << "  \033[1;38;2;225;132;132m                                                                         ||  \033[0m \033[3mprovide Specialized Practitioner consultations. \033[0m      \033[1;38;2;225;132;132m   ||" << endl;
        cout << "  \033[1;38;2;225;132;132m                                                                         ||                                                            ||" << endl;
        cout << "  \033[1;38;2;225;132;132m                                                                         +==============================================================+" << endl;
        cout << "  \033[1;38;2;225;132;132m                                                                         ||   \033[0m                     [ 1 ] Proceed                     \033[1;38;2;225;132;132m  ||" << endl;
        cout << "  \033[1;38;2;225;132;132m                                                                         ||   \033[0m                     [ 2 ] No                       \033[1;38;2;225;132;132m     ||" << endl;
        cout << "  \033[1;38;2;225;132;132m                                                                         +==============================================================+\033[0m" << endl;
        
        while (true)
        {
            cout << "                                                                                                   Enter your choice: ";
            cin >> choice;
            cout << endl;

            if (choice == 1)
            {
                cout << "                                                                                           \033[32mProceeding to Patient Consent Form...\033[0m" << endl;

                patientconsent(patient);

                return true;
            }
            else if (choice == 2)
            {
                exitprogram();
                return false;
            }
            else
            {
                cout << endl;
                cout << "                                                                                               \033[31mPlease choose either 1 or 2.\033[0m" << endl;
            }
        }
    }
    else
    {
        cout << "                                                                                             \033[31mUSSD Invalid. Please Try Again.\033[0m" << endl;
        return false;
    }
}