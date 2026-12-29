#include <iostream>
#include "CardList.h"
using namespace std;

void printMenu() {
    cout << "\nCommand Options\n"
         << "-----------------------------------\n"
         << "A: create a new list\n"
         << "B: change the elements\n"
         << "C: reverse the elements\n"
         << "D: move the elements\n"
         << "E: search e value\n"
         << "F: bubble sort\n"
         << "G: selection sort\n"
         << "H: bubble sort(Debug Mode)\n"
         << "I: selection sort(Debug Mode)\n"
         << "?: display the menu\n"
         << "Q: quit this program\n" << endl;
}

int main() {
    char command;
    int p1, p2, val, a, b, c, d, e;
    CardList myCards(0, 0, 0, 0, 0);

    cout << "*** Start of Program ***\n" << endl;

    do {
        cout << "[Please enter a command or ?] " << endl << endl;
        cin >> command;
        command = toupper(command);
        cin.ignore(20, '\n');

        switch (command) {
            case 'A':
                cout << "A [New]: Type 5 Integers " << endl << endl;
                cin >> a >> b >> c >> d >> e;
                myCards = CardList(a, b, c, d, e);
                cout << myCards.getHistory() << endl << endl;
                break;
            case 'B':
                cout << "B [Change]: Type 2 Positions to swap " << endl << endl;
                cin >> p1 >> p2;
                myCards.change(p1, p2);
                cout << myCards.getHistory() << endl << endl;
                break;
            case 'C':
                cout << "C [Reverse]:" << endl << endl;
                myCards.reverse();
                cout << myCards.getHistory() << endl << endl;
                break;
            case 'D':
                cout << "D [Move]: " << endl << endl;
                myCards.move();
                cout << myCards.getHistory() << endl << endl;
                break;
            case 'E':
                cout << "E [Search]: Type a value to search " << endl << endl;
                cin >> val;
                p1 = myCards.search(val);
                if (p1 == -1) {
                    cout << val << " is not found" << endl << endl;
                } else {
                    int item = p1 + 1;
                    int lastTwoDigits = item % 100;
                    string suffix = "th";
                    if (lastTwoDigits < 11 || lastTwoDigits > 13) {
                        if (item % 10 == 1) {
                            suffix = "st";
                        } else if (item % 10 == 2) {
                            suffix = "nd";
                        } else if (item % 10 == 3) {
                            suffix = "rd";
                        }
                    }
                    cout << val << " is " << item << suffix << " item" << endl << endl;
                }
                break;
            case 'F':
                cout << "F [Bubble Sort]: " << endl << endl;
                myCards.bubbleSort(false);
                cout << myCards.getHistory() << endl << endl;
                break;
            case 'G':
                cout << "G [Selection Sort]: " << endl << endl;
                myCards.selectionSort(false);
                cout << myCards.getHistory() << endl << endl;
                break;
            case 'H':
                cout << "H [Bubble Sort (Debug)]: " << endl << endl;
                myCards.bubbleSort(true);
                cout << myCards.getHistory() << endl << endl;
                break;
            case 'I':
                cout << "I [Selection Sort (Debug)]: " << endl << endl;
                myCards.selectionSort(true);
                cout << myCards.getHistory() << endl << endl;
                break;
            case '?':
                printMenu();
                break;
            case 'Q':
                break;
            default:
                cout << "[Invalid input] " << endl;
                break;
        }
    } while (command != 'Q');

    cout << "*** End of Program ***" << endl;
    return 0;
}