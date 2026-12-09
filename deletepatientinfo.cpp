
#include <iostream>
#include <string>
#include <limits>
#include "symptomdata.h"
#include "patientdata.h"
#include "deletepatientinfo.h"
#include "patientprofile.h"

using namespace std;

void deletePatientInformation(PatientData &patient, SymptomData &symptomData)
{
    int choice;

    // Display Personal Information Delete Menu
    do
    {
        cout << endl;
        cout << endl;
        cout << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           +==============================================================+\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m               \033[1;38;2;255;104;104mDELETE PERSONAL INFORMATION\033[0m                  \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           +==============================================================+\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m              [ 1 ] Delete Name                             \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m              [ 2 ] Delete Age                              \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m              [ 3 ] Delete Sex                              \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m              [ 4 ] Delete Address                          \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m              [ 5 ] Delete Civil Status                     \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m              [ 6 ] Delete All Information                  \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           ||\033[0m              [ 7 ] Back                                    \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "\033[1;38;2;225;132;132m                                                                           +==============================================================+\033[0m" << endl;

        cout << "                                                                                               \033[38;2;54;196;216mEnter your choice: \033[0m";
        cin >> choice;
        cout << endl;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        // Delete Personal Information Based on User Choice
        switch (choice)
        {
            // Delete Name
            case 1:
                patient.name.clear();
                break;

            // Delete Age
            case 2:
                patient.age.clear();
                break;

            // Delete Sex
            case 3:
                patient.sexChoice.clear();
                break;

            // Delete Address
            case 4:
                patient.address.clear();
                break;

            // Delete Civil Status
            case 5:
                patient.civilStatus.clear();
                break;

            // Delete All Personal Information
            case 6:
                patient.name.clear();
                patient.age.clear();
                patient.sexChoice.clear();
                patient.address.clear();
                patient.civilStatus.clear();
                patient.profileCompleted = false;
                break;

            // Return to Patient Profile
            case 7:
                cout << "\n                                                                                                  Returning...\n";
                cout << "\n";
                patientprofile(patient, symptomData);
                return;

            // Invalid Choice
            default:
                cout << "\n                                                                                                 \033[31mInvalid choice.\033[0m\n";
        }

        // Display Success Message
        if (choice >= 1 && choice <= 6)
        {
            cout << endl;
            cout << "                                                                                       \033[32mPersonal information deleted successfully!\033[0m" << endl;
            cout << endl;
        }

    } while (choice != 7);
}
