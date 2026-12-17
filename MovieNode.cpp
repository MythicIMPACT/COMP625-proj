#include "MovieNode.h"
#include <iostream>

MovieNode::MovieNode(string t, string d, string y, string *a, bool state, string ID, string date)
{
    title = t;
    director = d;
    year = y;
    actors = a;
    checkedIn = state;
    userID = ID;
    checkoutDate = date;
    next = NULL;
}

MovieNode* MovieNode::getNext()
{
    return next;
}

void MovieNode::setNext(MovieNode *node)
{
    next = node;
}

string MovieNode::getTitle()
{
    return title;
}

string MovieNode::getDirector()
{
    return director;
}

string MovieNode::getYear()
{
    return year;
}

string* MovieNode::getActors()
{
    return actors;
}

bool MovieNode::isCheckedIn()
{
    return checkedIn;
}

string MovieNode::getUserID()
{
    return userID;
}

string MovieNode::getDate()
{
    return checkoutDate;
}

void MovieNode::checkIn()
{
    checkedIn = true;
    checkoutDate = "";
    userID = "";
}

void MovieNode::checkOut(int ID, string date)
{
    checkedIn = false;
    checkoutDate = ID;
    userID = date;
}

void MovieNode::printInfo()
{
    cout << "info\n";
}
