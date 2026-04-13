#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string goal;
    cout << "Enter goal: ";
    getline(cin, goal);

    ofstream out("goals.txt", ios::app);
    out << goal << endl;
    out.close();
    ifstream in("goals.txt");
    cout << "Saved Goals: ";

    while(getline(in, goal)) {
        cout << goal << endl;
    }

    in.close();

    return 0;
}

