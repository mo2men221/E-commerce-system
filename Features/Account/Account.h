#ifndef ACCOUNT_H
#define ACCOUNT_H
#include "string"
using namespace std;
class Account {
private:
    string userName;
    string password;
public:
    string getUserName () {
        return userName;
    }
    bool login(string &userName , string &password) {
        if (userName == this->userName && password == this->password) {
            return true;
        }
        else {
            return false;
        }
    }
    virtual void menu() = 0 ;
    Account(string &userName , string &password) : userName(userName), password(password){}
};

#endif

