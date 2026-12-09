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
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m               \033[1;38;2;255;104;104mUPDATE PERSONAL INFORMATION\033[0m                  \033[1;38;2;225;132;132m||\033[0m" << endl; 
        cout << "\033[1;38;2;225;132;132m                                                                           +==============================================================+\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m              [ 1 ] Update Name                             \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m              [ 2 ] Update Age                              \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m              [ 3 ] Update Sex                              \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m              [ 4 ] Update Address                          \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m              [ 5 ] Update Civil Status                     \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m              [ 6 ] Update All Information                  \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m              [ 7 ] Back                                    \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           +==============================================================+\033[0m" << endl;

        cout << "                                                                                               \033[38;2;54;196;216mEnter your choice: \033[0m";
        cin >> choice;
        cout << endl;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

// Updates Personal Information Based on User Choice
        switch (choice)
        {
            // If user chooses one, update name
            case 1:
                cout << "                                                                                               Current Name: " << patient.name << endl;
                cout << "                                                                                               \033[38;2;54;196;216mEnter New Name: \033[0m";
                getline(cin, patient.name);
                break;
            // If user chooses two, update age
            case 2:
                cout << "                                                                                               Current Age: " << patient.age << endl;
                cout << "                                                                                               \033[38;2;54;196;216mEnter New Age: \033[0m";
                getline(cin, patient.age);
                break;
            // If user chooses three, update gender/sex
            case 3:
                cout << "                                                                                               Current Sex: " << patient.sexChoice << endl;
                cout << "                                                                                               \033[38;2;54;196;216mEnter New Sex: \033[0m";
                getline(cin, patient.sexChoice);
                break;
            // If user chooses four, update address
            case 4:
                cout << "                                                                                               Current Address: " << patient.address << endl;
                cout << "                                                                                               \033[38;2;54;196;216mEnter New Address: \033[0m";
                getline(cin, patient.address);
                break;
            // If user chooses five, update civil status
            case 5:
                cout << "                                                                                               Current Civil Status: " << patient.civilStatus << endl;
                cout << "                                                                                               \033[38;2;54;196;216mEnter New Civil Status: \033[0m";
                getline(cin, patient.civilStatus);
                break;
            // If user chooses six, update all personal information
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
            // If user chooses seven, go back to patient profile
            case 7:
                cout << "\n                                                                                                  \033[32mReturning...\033[0m\n";
                cout << "\n";
                patientprofile(patient, symptomData);
                return;
            // If user enters an invalid choice, display error message
            default:
                cout << "\n                                                                                                 \033[31mInvalid choice.\033[0m\n";
        }
        // Display success message after updating information
        if (choice >= 1 && choice <= 6)
        {
            cout << endl;
            cout << "                                                                                       \033[32mPersonal information updated successfully!\033[0m" << endl;
            cout << endl;
        }

    } while (choice != 7); // Continue until user chooses to go back
}