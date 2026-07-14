#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void registerUser()
{
    string username, password;

    cout << "\nEnter username: ";
    cin >> username;

    cout << "Enter password: ";
    cin >> password;

    ofstream file("users.txt", ios::app);

    file << username << " " << password << endl;

    file.close();

    cout << "Registration Successful!\n";
}

void loginUser()
{
    string username, password;
    string storedUsername, storedPassword;

    cout << "\nEnter username: ";
    cin >> username;

    cout << "Enter password: ";
    cin >> password;

    ifstream file("users.txt");

    bool loginSuccess = false;

    while (file >> storedUsername >> storedPassword)
    {
        if (username == storedUsername && password == storedPassword)
        {
            loginSuccess = true;
            break;
        }
    }

    file.close();

    if (loginSuccess)
        cout << "Login Successful!\n";
    else
        cout << "Invalid Username or Password!\n";
}

int main()
{
    int choice;

    while (true)
    {
        cout << "\n----- Login Registration System -----\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                registerUser();
                break;

            case 2:
                loginUser();
                break;

            case 3:
                cout << "Thank you!\n";
                return 0;

            default:
                cout << "Invalid Choice!\n";
        }
    }

    return 0;
}