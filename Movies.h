#ifndef _MOVIES_H_
#define _MOVIES_H_
#include "Movie.h"
#include <vector>
#include <string>
#include <iostream>

class Movies
{
private:
    std::vector<Movie> *movies;
public:
    Movies();
    bool add_movie(const std::string &name, const std::string &rating, int view_count);
    bool increment_watched(const std::string &name);
    void display_movies();
    ~Movies();

};

#endif // _MOVIES_H_
