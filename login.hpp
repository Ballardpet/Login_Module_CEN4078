#ifndef LOGIN_HPP
#define LOGIN_HPP

#include <string>

using namespace std;

class Login{
    ///
    public:
        Login();
    private:
        string userNames[3] = {"scientist", "engineer", "security"};
        string passwords[3] = {"sc13nc3IsC00l", "TheCakeIsALie", "password123"};
};


#endif