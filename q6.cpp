// Name: Waleed bin Ahmad
// Roll No: 2026-uam-5628

#include <iostream>
using namespace std;

int slots = 10;

void issueTicket() {
    int slots = 3;
    static int tickets = 0;
    tickets++;
    slots++;

    cout << "local " << slots
         << ", global " << ::slots
         << ", ticket " << tickets << endl;
}

int main() {
    issueTicket();
    issueTicket();
    slots += 5;
    cout << "main " << slots << endl;
    return 0;
}