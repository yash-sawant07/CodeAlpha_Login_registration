
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Registration Function
void registerUser()
{
    string username, password;
    string u, p;

    cout << "\n--- USER REGISTRATION ---" << endl;

    cout << "Enter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    // Check for duplicate username
    ifstream file("users.txt");

    while (file >> u >> p)
    {
        if (u == username)
        {
            cout << "Username already exists!" << endl;
            file.close();
            return;
        }
    }

    file.close();

    // Store credentials in file
    ofstream outfile("users.txt", ios::app);

    outfile << username << " " << password << endl;

    outfile.close();

    cout << "Registration Successful!" << endl;
}

// Login Function
void loginUser()
{
    string username, password;
    string u, p;
    bool found = false;

    cout << "\n--- USER LOGIN ---" << endl;

    cout << "Enter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    // Read credentials from file
    ifstream file("users.txt");

    while (file >> u >> p)
    {
        if (u == username && p == password)
        {
            found = true;
            break;
        }
    }

    file.close();

    if (found)
    {
        cout << "\nLogin Successful!" << endl;
        cout << "Welcome, " << username << "!" << endl;
    }
    else
    {
        cout << "\nInvalid Username or Password!" << endl;
    }
}

// Main Function
int main()
{
    int choice;

    do
    {
        cout << "\n===== LOGIN AND REGISTRATION SYSTEM =====" << endl;
        cout << "1. Register" << endl;
        cout << "2. Login" << endl;
        cout << "3. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                registerUser();
                break;

            case 2:
                loginUser();
                break;

            case 3:
                cout << "Thank you for using the system!" << endl;
                break;

            default:
                cout << "Invalid Choice! Try Again." << endl;
        }

    } while (choice != 3);

    return 0;
}
