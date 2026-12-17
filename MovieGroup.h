#ifndef MOVIEGROUP_H
#define MOVIEGROUP_H

#include <string>
#include "MovieNode.h"
#include "Array.h"

using namespace std;

class MovieGroup
{
    private:
        string trait;
        Array<MovieNode> movies = Array<MovieNode>(5);
    public:
        MovieGroup(string info);
        string getTrait();
        void addMovie(MovieNode *movie);
        Array<MovieNode> getMovies();
};

#endif