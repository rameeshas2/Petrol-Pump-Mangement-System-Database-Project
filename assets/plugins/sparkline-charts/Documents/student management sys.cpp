#include <iostream>
#include <string>
#include <Windows.h>

using namespace std;

void passwordVerification();
void mainMenu();

void passwordVerification()
{
    system("cls");

    string password;

    cout << "\n\n\n\n\n\t\t\t\t\t";
    cout << "\n\n\n\t\t\t\t\tEnter Password: ";

    while (true)
    {
        cin >> password;

        if (password == "password")
        {
            break; // Correct password, exit loop
        }

        system("cls");
        cout << "\n\n\n\n\n\t\tWrong password! Try again or type 'quit' / 'exit' to quit the program.";
        cout << "\n\n\n\t\t\t\t\tEnter Password: ";

        // Convert the password to lowercase for case-insensitive comparison
        transform(password.begin(), password.end(), password.begin(), ::tolower);

        if (password == "quit" || password == "exit")
        {
            system("cls");
            cout << "\t\t\n\n\n\n\n\n\n\t\t\t\t\tQuitting the program";

            for (int i = 0; i < 4; i++)
            {
                Sleep(1000); // 1 second pause
                cout << ".";
            }

            exit(0);
        }
    }

    mainMenu(); // Call mainMenu function
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    system("color 9F");

    passwordVerification();

    return 0;
}

