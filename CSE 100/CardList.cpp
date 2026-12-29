//***********************************************************
// Name: Xion Snowden
// Title: CardList.cpp
// Description: Implements operations and sorting for a five-card list.
// Date: 11/13/2026
//***********************************************************

#include "CardList.h"

string printArray(int a[], int n) {
    string out = "[";
    for (int i = 0; i < n; i++) {
        if (i > 0) {
            out += ", ";
        }
        if (a[i] == 0) {
            out += "-";
        } else if (a[i] == 1 || a[i] == 14) {
            out += "A";
        } else if (a[i] == 11) {
            out += "J";
        } else if (a[i] == 12) {
            out += "Q";
        } else if (a[i] == 13) {
            out += "K";
        } else {
            out += to_string(a[i]);
        }
    }
    out += "]";
    return out;
}

void swapValues(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

CardList::CardList(int a, int b, int c, int d, int e) {
    cards[0] = a;
    cards[1] = b;
    cards[2] = c;
    cards[3] = d;
    cards[4] = e;
    history.clear();
    history.push_back(printArray(cards, 5) + ": New");
}

string CardList::getHistory() {
    string out;
    for (size_t i = 0; i < history.size(); i++) {
        out += history[i];
        if (i + 1 < history.size()) {
            out += "\n\n";
        }
    }
    return out;
}

void CardList::change(int p1, int p2) {
    int value1 = cards[p1];
    int value2 = cards[p2];
    swapValues(cards[p1], cards[p2]);
    history.push_back(printArray(cards, 5) + ": Change " + to_string(value2) + " and " + to_string(value1));
}

void CardList::reverse() {
    for (int i = 0; i < 2; i++) {
        swapValues(cards[i], cards[4 - i]);
    }
    history.push_back(printArray(cards, 5) + ": Reverse");
}

void CardList::move() {
    int first = cards[0];
    for (int i = 0; i < 4; i++) {
        cards[i] = cards[i + 1];
    }
    cards[4] = first;
    history.push_back(printArray(cards, 5) + ": Move");
}

int CardList::search(int val) {
    for (int i = 0; i < 5; i++) {
        if (cards[i] == val) {
            return i;
        }
    }
    return -1;
}

void CardList::bubbleSort(bool debug) {
    bool firstStep = true;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4 - i; j++) {
            if (cards[j] > cards[j + 1]) {
                swapValues(cards[j], cards[j + 1]);
            }
        }
        if (debug) {
            if (!firstStep) {
                cout << endl;
            }
            cout << "---" << printArray(cards, 5) << endl;
            firstStep = false;
        }
    }
    if (debug) {
        cout << endl;
    }
    history.push_back(printArray(cards, 5) + ": Bubble Sort");
}

void CardList::selectionSort(bool debug) {
    bool firstStep = true;
    for (int i = 0; i < 4; i++) {
        int minIndex = i;
        for (int j = i + 1; j < 5; j++) {
            if (cards[j] < cards[minIndex]) {
                minIndex = j;
            }
        }
        if (minIndex != i) {
            swapValues(cards[i], cards[minIndex]);
        }
        if (debug) {
            if (!firstStep) {
                cout << endl;
            }
            cout << "---" << printArray(cards, 5) << endl;
            firstStep = false;
        }
    }
    if (debug) {
        cout << endl;
    }
    history.push_back(printArray(cards, 5) + ": Selection Sort");
}