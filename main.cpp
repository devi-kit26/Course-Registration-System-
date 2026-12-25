#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main()
{
    int choice;
    string name;
    int rollNo;

    vector<string> courses = {
        "C++ Programming",
        "Python Programming",
        "Java Programming",
        "Database Management",
        "Web Development"
    };

    vector<string> registered;

    cout << "===== COURSE REGISTRATION SYSTEM =====" << endl;

    cout << "Enter Student Name: ";
    getline(cin, name);

    cout << "Enter Roll Number: ";
    cin >> rollNo;

    do
    {
        cout << "\n===== MENU =====" << endl;
        cout << "1. View Available Courses" << endl;
        cout << "2. Register for a Course" << endl;
        cout << "3. View Registered Courses" << endl;
        cout << "4. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "\nAvailable Courses:\n";
                for(int i = 0; i < courses.size(); i++)
                {
                    cout << i + 1 << ". " << courses[i] << endl;
                }
                break;

            case 2:
            {
                int courseNo;

                cout << "\nEnter Course Number (1-5): ";
                cin >> courseNo;

                if(courseNo >= 1 && courseNo <= 5)
                {
                    string selected = courses[courseNo - 1];

                    bool found = false;

                    for(int i = 0; i < registered.size(); i++)
                    {
                        if(registered[i] == selected)
                        {
                            found = true;
                            break;
                        }
                    }

                    if(found)
                    {
                        cout << "Already Registered!" << endl;
                    }
                    else
                    {
                        registered.push_back(selected);
                        cout << "Course Registered Successfully!" << endl;
                    }
                }
                else
                {
                    cout << "Invalid Course Number!" << endl;
                }
                break;
            }

            case 3:
                cout << "\nStudent Name: " << name << endl;
                cout << "Roll Number: " << rollNo << endl;

                cout << "\nRegistered Courses:\n";

                if(registered.empty())
                {
                    cout << "No courses registered." << endl;
                }
                else
                {
                    for(int i = 0; i < registered.size(); i++)
                    {
                        cout << i + 1 << ". " << registered[i] << endl;
                    }
                }
                break;

            case 4:
                cout << "Thank you for using Course Registration System!" << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    } while(choice != 4);

    return 0;
}
