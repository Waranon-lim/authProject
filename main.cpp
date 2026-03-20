#include <iostream>
#include <string>
#include <ctime>
#include "sqlite3.h"

using namespace std;

int getHash(string pass, int tableSize) {
    int sum = 0;

    for (char c : pass)
    {
        sum += c;
    }
    int newHash = sum % tableSize;
    return newHash;
}

int main()
{
    string pass;
    string hashTable[10];
    cout << "Enter your password" << endl;
    cin >> pass;
    int afterHash = getHash(pass , 10 );
    hashTable[afterHash] = pass;
    cout << hashTable[afterHash] << endl;
    return 0;
}