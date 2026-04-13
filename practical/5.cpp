#include <iostream>
#include <fstream>
using namespace std;


void logHours()
{
    ofstream file("study.txt", ios::app); 
    float hours;

    cout << "Enter study hours for today: ";
    cin >> hours;

    file << hours << endl; 
    file.close();

    cout << " Study hours logged successfully!\n";
}

void generateReport()
{
    ifstream file("study.txt", ios::in);
    float hours, total = 0;
    int count = 0;

    cout << "\n📊 Weekly Study Report:\n";

    while (file >> hours)
    {
        cout << "Day " << count + 1 << ": " << hours << " hours\n";
        total += hours;
        count++;
    }

    file.close();

    if (count == 0)
    {
        cout << "No data available.\n";
        return;
    }

    float average = total / count;

    cout << "\nTotal Study Hours = " << total << endl;
    cout << "Average Study Hours = " << average << endl;

    if (average < 2)
    {
        cout << "Warning: Very low study time!\n";
    }
    else if (average >= 2 && average <= 5)
    {
        cout << "Good, but you can improve!\n";
    }
    else
    {
        cout << "Excellent consistency!\n";
    }
}


int main()
{
    int choice;

    do
    {
        cout << "\nStudent report\n";
        cout << "1. Log Daily Study Hours\n";
        cout << "2. Generate Weekly Report\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            logHours();
            break;
        case 2:
            generateReport();
            break;
        case 3:
            cout << "Exiting program... Goodbye!\n";
            break;
        default:
            cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 3);

    return 0;
}