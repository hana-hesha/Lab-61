//File Name:Lab 61
//Author: Eng. Hana Hesham
//Version: 1
//purpose: a program to Implement an in-place vector reversal by creating a function with the signature void reverse Vector
//Date: 8/16

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<string> myVec;
    string userInput;

    cout << "Enter 7 items for your list:\n";
    for (int i = 0; i < 7; ++i) {
        cout << "Item " << i + 1 << ": ";
        getline(cin >> ws, userInput);
        myVec.push_back(userInput);
    }

    cout << "Enter the item you want to delete: ";
    getline(cin >> ws, userInput);

    bool found = false;
    for (auto i = myVec.begin(); i != myVec.end(); ++i) {
        if (*i == userInput) {
            myVec.erase(i);
            found = true;
            break;
        }
    }

    if (found) {
        cout << "Updated list: " << endl;
        for (const auto& item : myVec) {
            cout << item << endl;
        }
    }
    else {
        cout << "Item not found in the list." << endl;
    }

    return 0;
}
