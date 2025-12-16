#include "Movies.h"

Movies::Movies()
{
    movies = new std::vector<Movie>();
}
bool Movies::add_movie(const std::string &name, const std::string &rating, int view_count) {
    for(const auto &m : *movies) {
        if (m.get_name() == name) {
            return false;
        }
    }
    movies->push_back(Movie(name, rating, view_count));
    return true;
}
bool Movies::increment_watched(const std::string &name) {
    for(auto &m : *movies) {
        if (m.get_name() == name) {
            m.increment_watched();
            return true;
        }
    }
    return false;
}
void Movies::display_movies() {
    if(movies->empty()) {
        std::cout << "Sorry, no movies to display" << std::endl;
        return;
    }
    for (const auto &m : *movies) {
        m.display_movie();
    }
}
Movies::~Movies()
{
    delete movies;
}

