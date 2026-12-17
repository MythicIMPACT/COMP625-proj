#include "MovieGroup.h"

MovieGroup::MovieGroup(string info)
{
    trait = info;
}

string MovieGroup::getTrait()
{
    return trait;
}

void MovieGroup::addMovie(MovieNode *movie)
{
    movies.append(movie);
}

Array<MovieNode> MovieGroup::getMovies()
{
    return movies;
}
