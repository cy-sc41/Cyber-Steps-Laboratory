#include <iostream>
#include <string>
using namespace std;

int main() {

    bool isEmergency = false;
    string correctPass = "1234";
    int minAge =18;

    string name, password;
    int age;

    while(!isEmergency) {
        cout << "\n________________________________\n";
        cout << " WELCOME TO THE MAINN SYSTEM\n";
        cout << "\n________________________________\n";

        cout << "Enter your name (or type LEAVE to lock system): ";
        cin >> name;

        if (name == "LEAVE") {
            isEmergency = true;
            cout << "\n[WARNING] System locked permanently!\n";
            break;
        }

        cout << "Enter your age";
        cin >> age;

        cout << "Enter your password";
        cin >> password;

        if(age >= minAge && password == correctPass) {
            cout << "\n >> Login successful << \n";

            int choice =0;

            while(choice !=3){
                cout << "\n--- Services Menu ---\n";
                cout << "1 : Display your info (Name and Age)\n";
                cout << "2 : Print a welcome message\n";
                cout << "3 : Logout from your account\n";
                cout << "Choose a service number: ";
                cin >> choice;

                switch(choice) {
                    case 1:
                        cout << "\n[Your Info] : Name " << name << ", age: " << age << " Yours old.\n";
                           break;

                    case 2:
                        cout << "\n[Massage]: Welcome " << name << ", we wish you a greet day!\n";
                           break;

                    case 3:
                        cout << "\n[Logout]: You have been logged out successfully. Returning to main screen...\n";
                           break;

                    default:
                        cout << "\n[Error]: Invalid option Please choose a number from 1 to 3.\n";
                           break;
                }
            }
        } else{
            cout << "\n[Access Denied]: Age requirement not met or incrooect passsword! Please try again.\n";
        }
    }


return 0;
}
