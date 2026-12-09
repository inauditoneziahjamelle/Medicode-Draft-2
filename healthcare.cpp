#include <iostream>
#include <string>
#include <limits>
#include "generalquestions.h"
#include "healthcarefacility.h"
#include "patientdata.h"
#include "symptomdata.h"
#include "mainmenu.h"
#include "exitprogram.h"

using namespace std;

void healthcare(PatientData &patient,SymptomData &symptomData)
{
 int nextChoice;

 // Display Healthcare Assistance Menu
 while(true){

    cout << endl;
    cout << endl;
          cout << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m+==============================================================+\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m                     \033[1;38;2;255;104;104mHEALTHCARE ASSISTANCE\033[0m                  \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m+==============================================================+\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m     [ 1 ] View Symptom Summary                             \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m     [ 2 ] Connect to an Available General Practitioner     \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m     [ 3 ] Back to Main Menu                                \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m     [ 4 ] Exit                                             \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m+==============================================================+\033[0m" << endl;
    cout << "                                                                                               \033[38;2;54;196;216mEnter your choice: \033[0m";
    cin >> nextChoice;
    cout << endl;
          cout << endl;

          // If user chooses one, display the symptom summary
           if (nextChoice == 1)
        {
            displaySymptomSummary(symptomData); 
        }
          // If user chooses two, connect to an available general practitioner
    else if (nextChoice == 2)
    {
        cout << endl;
        cout << "                                                                                    \033[32mConnecting to an Available General Practitioner...\033[0m" << endl;
        healthcarefacility();
        return;
    }
          // If user chooses three, return to the main menu
    else if (nextChoice == 3)
    {
        mainmenu(patient,symptomData);
        return;
    }
          // If user chooses four, exit the program
    else if (nextChoice == 4)
    {
        exitprogram();
        break;
    }
  }
}