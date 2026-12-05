#include <iostream>
#include <string>
#include <limits>
#include "symptomdata.h"
#include "patientdata.h"
#include "updatepatientinfo.h"
#include "patientprofile.h"

using namespace std;

void updatePatientInformation(PatientData &patient, SymptomData &symptomData)
{
    int choice;

// Display Personal Information Update Menu
    do
    {
        cout << endl;
        cout << endl;
        cout << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           +==============================================================+\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m               UPDATE PERSONAL INFORMATION                  \033[1;38;2;225;132;132m||\033[0m" << endl; 
        cout << "\033[1;38;2;225;132;132m                                                                           +==============================================================+\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m              [ 1 ] Update Name                             \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m              [ 2 ] Update Age                              \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m              [ 3 ] Update Sex                              \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m              [ 4 ] Update Address                          \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m              [ 5 ] Update Civil Status                     \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m              [ 6 ] Update All Information                  \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m              [ 7 ] Back                                    \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           +==============================================================+\033[0m" << endl;

        cout << "                                                                                               Enter your choice: ";
        cin >> choice;
        cout << endl;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

// Updates Personal Information Based on User Choice
        switch (choice)
        {
            case 1:
                cout << "                                                                                               Current Name: " << patient.name << endl;
                cout << "                                                                                               Enter New Name: ";
                getline(cin, patient.name);
                break;

            case 2:
                cout << "                                                                                               Current Age: " << patient.age << endl;
                cout << "                                                                                               Enter New Age: ";
                getline(cin, patient.age);
                break;

            case 3:
                cout << "                                                                                               Current Sex: " << patient.sexChoice << endl;
                cout << "                                                                                               Enter New Sex: ";
                getline(cin, patient.sexChoice);
                break;

            case 4:
                cout << "                                                                                               Current Address: " << patient.address << endl;
                cout << "                                                                                               Enter New Address: ";
                getline(cin, patient.address);
                break;

            case 5:
                cout << "                                                                                               Current Civil Status: " << patient.civilStatus << endl;
                cout << "                                                                                               Enter New Civil Status: ";
                getline(cin, patient.civilStatus);
                break;

            case 6:
                cout << "                                                                                             Enter Updated Information\n";

                cout << "                                                                                               Name: ";
                getline(cin, patient.name);

                cout << "                                                                                               Age: ";
                getline(cin, patient.age);

                cout << "                                                                                               Sex: ";
                getline(cin, patient.sexChoice);

                cout << "                                                                                               Address: ";
                getline(cin, patient.address);

                cout << "                                                                                               Civil Status: ";
                getline(cin, patient.civilStatus);
                break;

            case 7:
                cout << "\n                                                                                                  Returning...\n";
                cout << "\n";
                patientprofile(patient, symptomData);
                return;

            default:
                cout << "\n                                                                                                 Invalid choice.\n";
        }

        if (choice >= 1 && choice <= 6)
        {
            cout << endl;
            cout << "                                                                                       Personal information updated successfully!" << endl;
            cout << endl;
        }

    } while (choice != 7); // Continue until user chooses to go back
}