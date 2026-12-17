#ifndef MovieNode_H
#define MovieNode_H

#include <string>

using namespace std;

class MovieNode
{
    private:
        string title, director, year, *actors, userID, checkoutDate;
        bool checkedIn;
        MovieNode *next;
    public:
        MovieNode(string t, string d, string y, string *a, bool state, string ID, string date);
        MovieNode* getNext();
        void setNext(MovieNode *node);
        string getTitle();
        string getDirector();
        string getYear();
        string* getActors();
        bool isCheckedIn();
        string getUserID();
        string getDate();
        void checkIn();
        void checkOut(int ID, string date);
        void printInfo();
};

#endif