#include <iostream>
#include <string>
#include <ctime>
#include "sqlite3.h" 

using namespace std;


string hashPassword(string password) {
    // ตรงนี้เราจะเขียน Logic การเปลี่ยนรหัสผ่านเป็นค่าแปลกๆ
    return password + "_hashed"; 
}

int main() {
    cout << "=== Secure Login System ===" << endl;
    cout << "1. Register" << endl;
    cout << "2. Login" << endl;
    cout << "3. Exit" << endl;
    
    int choice;
    cout << "Select option: ";
    cin >> choice;

    // เดี๋ยวเราจะมาเติม Switch Case และการเรียกใช้ Database ตรงนี้กันครับ
    
    return 0;
}