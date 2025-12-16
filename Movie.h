#ifndef _MOVIE_H_
#define _MOVIE_H_
#include <string>

class Movie
{
private:
    std::string name;
    std::string rating;
    int view_count;
public:
    Movie(std::string name, std::string rating, int view_count);
    void display_movie() const;
    std::string get_name() const;
    void increment_watched();
    ~Movie();

};

#endif // _MOVIE_H_
