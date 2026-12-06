
#include <iostream>
#include "patientdata.h"
#include "medicodebanner.h"
#include "mainmenu.h"
#include "exitprogram.h"
#include "healthcarefacility.h"
#include "patientconsent.h"
#include "patientpersonalinfo.h"
#include "generalquestions.h"
#include "updatepatientinfo.h"
#include "patientprofile.h"
#include "symptomdata.h"
#include <string>
#include <cstdio>
#include <sstream>
#include <vector>

#include "pdfgenerator.h"
#include "PDFgen/pdfgen.h"

#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

void patientprofile(PatientData &patient, SymptomData &symptomData)
{
    int choice;
    cout << endl;
    cout << endl;
    cout << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m+==============================================================+\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m                   PATIENT PROFILE MENU                     \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m+==============================================================+\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m             [ 1 ] Update Personal Information              \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m             [ 2 ] View Symptom Summary                     \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m             [ 3 ] Print User Profile                       \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m             [ 4 ] Delete Patient Profile                   \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m             [ 5 ] Back to Main Menu                        \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m+==============================================================+\033[0m" << endl;
    cout << "                                                                                               Enter your choice: ";
    cin >> choice;

    switch (choice)
    {
        case 1: //update personal info
        {
            updatePatientInformation(patient, symptomData);
            break;
        }

        case 2: //view symptom summary
        {
            displaySymptomSummary(symptomData);
            break;
        }

        case 3: //print user profile
        {
            generatepatientpdf(patient, symptomData);
            break;
        }

        case 4: //delete patient profile
        {
            char confirmation;

            cout << endl;
            cout << "                                                                           Are you sure you want to delete your patient profile? (Y/N): ";
            cin >> confirmation;

            if (confirmation == 'Y' || confirmation == 'y')
            {
                patient = PatientData{};
                symptomData = SymptomData{};

                cout << endl;
                cout << "                                                                           \033[1;38;2;225;132;132mPatient profile successfully deleted.\033[0m" << endl;
                cout << "                                                                           Returning to Main Menu..." << endl;

                mainmenu(patient, symptomData);
            }
            else
            {
                cout << endl;
                cout << "                                                                           Patient profile deletion cancelled." << endl;
                patientprofile(patient, symptomData);
            }

            break;
        }

        case 5: //main menu
        {
            mainmenu(patient, symptomData);
            break;
        }
    }
}
