#ifndef DATABASE_H
#define DATABASE_H

#include "MovieNode.h"
#include "MovieGroup.h"
#include "Array.h"

using namespace std;

class Database
{
    private:
        MovieNode *mainHead;
        Array<MovieGroup> directors = Array<MovieGroup>(5);
        Array<MovieGroup> years = Array<MovieGroup>(5);
        Array<MovieGroup> actors = Array<MovieGroup>(5);
        Array<string> uploadedDBs = Array<string>(5); 
        void uploadFile();
        void addMovie(string title, string director, string year, string *actors, bool checkedIn);
        bool checkMovie(MovieNode movie);
        void selectMovie(Array<MovieNode> movies, int size);
        void searchMain(string target);
        void searchCat(Array<MovieGroup> category, string target);
    public:
        void run();
};

#endif