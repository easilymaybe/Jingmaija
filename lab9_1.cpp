#include <iostream>
using namespace std;

int main()
{
    char rank;
    cout << "Input your rank: ";
    cin >> rank;
    bool jing = false;

    if (rank == 'S') {
        cout << "You have received Super Ultra Rare Unit!!!\n";
        jing = true;
    }
    if (rank == 'A' || jing) {
        cout << "You have received 5 gems.\n";
        jing = true;
    }
    if (rank == 'B' || jing) {
        cout << "You have received 1 gems.\n";
        jing = true;
    }
    if (rank == 'C' || jing) {
        cout << "You have received 2000 coins.\n";
        jing = true;
    }
    if (rank == 'D' || jing) {
        cout << "You have received very KAK items.\n";
        jing = true;
    }

    return 0;
}

