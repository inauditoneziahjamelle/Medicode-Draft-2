#include <iostream>
#include "healthcarefacility.h"
#include <string>
#include "exitprogram.h"
#include <cstdlib>
#include <process.h>

using namespace std;

void healthcarefacility()
{
    int facilityChoice;
    int doctorChoice;

    string number;
    string location;
    string fee;
    string time;
    string day;

    cout << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m+==============================================================+\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m                \033[1;38;2;255;104;104mCHOOSE A HEALTHCARE FACILITY\033[0m                \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m+==============================================================+\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m                   [ 1 ] Public Hospital                    \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m                   [ 2 ] Private Hospital                   \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m                   [ 3 ] Back to Main Menu                  \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m                   [ 4 ] Exit                               \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "                                                                           \033[1;38;2;225;132;132m+==============================================================+\033[0m" << endl;
    cout << "                                                                                               \033[38;2;54;196;216mEnter your choice: \033[0m";
    cin >> facilityChoice;


    // PUBLIC

    if (facilityChoice == 1)
    {
        cout << endl << endl << endl;
        cout << "                                                                           \033[1;38;2;225;132;132m+==============================================================+\033[0m" << endl;
        cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m                   \033[1;38;2;255;104;104mAVAILABLE PUBLIC DOCTORS\033[0m                 \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "                                                                           \033[1;38;2;225;132;132m+==============================================================+\033[0m" << endl;
        cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m                   [ 1 ] Dr. Adrian Villanueva              \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m                   [ 2 ] Dr. Marcus Javier                  \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m                   [ 3 ] Dr. Nathaniel Cruz                 \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "                                                                           \033[1;38;2;225;132;132m+==============================================================+\033[0m" << endl;
        cout << "                                                                                               \033[38;2;54;196;216mEnter your choice: \033[0m";
        cin >> doctorChoice;

        switch (doctorChoice)
        {
            case 1:
                number = "09178362451                                  \033[1;38;2;225;132;132m||\033[0m";
                location = "West Visayas State University Medical Center \033[1;38;2;225;132;132m||\033[0m";
                fee = "300-800 PHP                                  \033[1;38;2;225;132;132m||\033[0m";
                day = "Monday, Wednesday, Friday                    \033[1;38;2;225;132;132m||\033[0m";
                time = "8:00 AM - 11:00 AM and 1:00 PM - 4:00 PM     \033[1;38;2;225;132;132m||\033[0m";
                break;

            case 2:
                 number = "09285619374                                  \033[1;38;2;225;132;132m||\033[0m";                                 
                location = "Metro Iloilo Hospital and MedicalCenter, Inc.\033[1;38;2;225;132;132m||\033[0m";
                fee = "600-1000 PHP                                 \033[1;38;2;225;132;132m||\033[0m";
                day = "Tuesday, Thursday, Saturday                  \033[1;38;2;225;132;132m||\033[0m";
                time = "9:00 AM - 12:00 PM and 2:00 PM - 5:00 PM     \033[1;38;2;225;132;132m||\033[0m";
                break;

            case 3:
                number = "09285619374                                  \033[1;38;2;225;132;132m||\033[0m";
                location = "Western Visayas Medical Center               \033[1;38;2;225;132;132m||\033[0m";
                fee = "500-1000 PHP                                 \033[1;38;2;225;132;132m||\033[0m";
                day = "Wednesday, Friday, Sunday                    \033[1;38;2;225;132;132m||\033[0m";
                time = "8:00 AM - 11:00 AM and 2:00 PM - 4:00 PM     \033[1;38;2;225;132;132m||\033[0m";
                break;

            default:
                cout << "Invalid doctor selection!" << endl;
                return;
        }
    }


    // PRIVATE

    else if (facilityChoice == 2)
    {
        cout << endl << endl << endl;
        cout << "                                                                           \033[1;38;2;225;132;132m+==============================================================+\033[0m" << endl;
        cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m                   \033[1;38;2;255;104;104mAVAILABLE PRIVATE DOCTORS\033[0m                \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "                                                                           \033[1;38;2;225;132;132m+==============================================================+\033[0m" << endl;
        cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m                   [ 1 ] Dr. Daniel Santiago                \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m                   [ 2 ] Dr. Matthew Alcantara              \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "                                                                           \033[1;38;2;225;132;132m||\033[0m                   [ 3 ] Dr. Gabriel Mendoza                \033[1;38;2;225;132;132m||\033[0m" << endl;
        cout << "                                                                           \033[1;38;2;225;132;132m+==============================================================+\033[0m" << endl;
        cout << "                                                                                               \033[38;2;54;196;216mEnter your choice: \033[0m";
        cin >> doctorChoice;

        switch (doctorChoice)
        {
            case 1:
                number = "09162483957                                  \033[1;38;2;225;132;132m||\033[0m";
                location = "Iloilo Mission Hospital                      \033[1;38;2;225;132;132m||\033[0m";
                fee = "1000 PHP                                     \033[1;38;2;225;132;132m||\033[0m";
                day = "Monday, Tuesday, Saturday                    \033[1;38;2;225;132;132m||\033[0m";
                time = "9:00 AM - 12:00 AM and 3:00 PM - 5:00 PM     \033[1;38;2;225;132;132m||\033[0m";
                break;

            case 2:
                number = "09273461825                                  \033[1;38;2;225;132;132m||\033[0m";
                location = "The Medical City Iloilo                      \033[1;38;2;225;132;132m||\033[0m";
                fee = "1000 - 2000 PHP                              \033[1;38;2;225;132;132m||\033[0m ";
                day = "Wednesday, Friday, Saturday                  \033[1;38;2;225;132;132m||\033[0m";
                time = "8:00 AM - 11:00 AM and 1:00 PM - 4:00 PM     \033[1;38;2;225;132;132m||\033[0m";
                break;

            case 3:
                number = "09986732145                                  \033[1;38;2;225;132;132m||\033[0m";
                location = "St. Paul's Hospital Iloilo                   \033[1;38;2;225;132;132m||\033[0m";
                fee = "1000-2000 PHP                                \033[1;38;2;225;132;132m||\033[0m";
                day = "Tuesday, Thursday, Saturday                  \033[1;38;2;225;132;132m||\033[0m";
                time = "9:00 AM - 12:00 AM and 1:00 PM - 3:00 PM     \033[1;38;2;225;132;132m||\033[0m";
                break;

            default:
                cout << "                                                                                       \033[31mInvalid doctor selection!\033[0m" << endl;
                return;
        }
    }


    // BACK TO MAIN MENU

    else if (facilityChoice == 3)
    {
        cout << endl;
        cout << "                                                                                               Returning to Main Menu..." << endl;
        return;
    }


    // EXIT

    else if (facilityChoice == 4)
    {
        cout << endl;
        cout << "                                                                                               \033[31mExiting the program...\033[0m" << endl;
        exitprogram();
        return;
    }


    // INVALID FACILITY

    else
    {
        cout << endl;
        cout << "                                                                                               \033[31mInvalid selection!\033[0m" << endl;
        return;
    }


    // SELECTED DOCTOR

    cout << endl;
    cout << endl;
    cout << endl;
    cout << "                                                                    \033[1;38;2;225;132;132m+============================================================================+\033[0m" << endl;
    cout << "                                                                    \033[1;38;2;225;132;132m||\033[0m                               \033[1;38;2;255;104;104mSelected Doctor!\033[0m                           \033[1;38;2;225;132;132m||\033[0m" << endl;
    cout << "                                                                    \033[1;38;2;225;132;132m+============================================================================+\033[0m" << endl;
    cout << "                                                                    \033[1;38;2;225;132;132m||\033[0m \033[33mDoctor's Contact Number:\033[0m |  " << number << endl;
    cout << "                                                                    \033[1;38;2;225;132;132m||\033[0m \033[33mDoctor's Location:\033[0m       |  " << location << endl;
    cout << "                                                                    \033[1;38;2;225;132;132m||\033[0m \033[33mConsultation Fee:\033[0m        |  " << fee << endl;
    cout << "                                                                    \033[1;38;2;225;132;132m||\033[0m \033[33mDays of Availability:\033[0m    |  " << day << endl;
    cout << "                                                                    \033[1;38;2;225;132;132m||\033[0m \033[33mTime of Availability:\033[0m    |  " << time << endl;
    cout << "                                                                    \033[1;38;2;225;132;132m+============================================================================+\033[0m" << endl;
    cout << endl;



    // WIRELESS PHONE DIALER

    cout << "                                                                                                 \033[32mOpening phone dialer...\033[0m" << endl;

    // ADB CONFIGURATION
                                                                                                        const char* adbPath = "C:\\platform-tools\\adb.exe";
                                                                                                        string phoneIP = "192.168.1.6:33411";

                                                                                                        // CONNECT TO SAMSUNG PHONE
                                                                                                        int connectResult = _spawnl(
                                                                                                            _P_WAIT,
                                                                                                            adbPath,
                                                                                                            "adb.exe",
                                                                                                            "connect",
                                                                                                            phoneIP.c_str(),
                                                                                                            NULL
    );

    // CHECK CONNECTION STATUS
                                                                                                    int stateResult = _spawnl(
                                                                                                        _P_WAIT,
                                                                                                        adbPath,
                                                                                                        "adb.exe",
                                                                                                        "-s",
                                                                                                        phoneIP.c_str(),
                                                                                                        "get-state",
                                                                                                        NULL
    );

    // CHECK IF PHONE IS CONNECTED
    if (connectResult == 0 && stateResult == 0)
    {
        // PREPARE CLEAN TELEPHONE NUMBER
        string telephone = "tel:" + number;

        // OPEN SAMSUNG PHONE DIALER
                                                                                                            int result = _spawnl(
                                                                                                                _P_WAIT,
                                                                                                                adbPath,
                                                                                                                "adb.exe",
                                                                                                                "-s",
                                                                                                                phoneIP.c_str(),
                                                                                                                "shell",
                                                                                                                "am",
                                                                                                                "start",
                                                                                                                "-a",
                                                                                                                "android.intent.action.DIAL",
                                                                                                                "-d",
                                                                                                                telephone.c_str(),
                                                                                                                NULL
        );

        if (result == 0)
        {
            cout << "                                                                                      \033[32mPhone dialer command executed.\033[0m" << endl;
        }
        else
        {
            cout << "                                                                                               \033[31mFailed to open phone dialer.\033[0m" << endl;
        }
    }
    else
    {
        cout << "                                                                                       \033[31mADB connection failed or phone is offline.\033[0m" << endl;
    }

    cout << endl;
}
