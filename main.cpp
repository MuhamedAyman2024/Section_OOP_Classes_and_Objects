#include <iostream>
#include "Movies.h"

using namespace std;
// Helper functions
void add_movie(Movies &movie, std::string name, std::string rating, int view_count) {
    if (movie.add_movie(name, rating, view_count)) {
        std::cout << "Movie " << name << " added successfully" << std::endl;
    }
    else {
        std::cout << "Movie " << name << " already exist" << std::endl;
    }
}
void increment_watched(Movies &movie, std::string name) {
    if(movie.increment_watched(name)) {
        std::cout << name << " watch incremented" << std::endl;
        return;
    }
    std::cout << name << " not found" << std::endl;
    
}
int main() {
    Movies my_movies;
    my_movies.display_movies();
    
    add_movie(my_movies, "Big", "PG-13", 2);
    add_movie(my_movies, "Star Wars", "PG", 5);
    add_movie(my_movies, "Cinderella", "PG", 7);
    
    my_movies.display_movies();
    
    increment_watched(my_movies, "Big");
    increment_watched(my_movies, "Ice Age");

    my_movies.display_movies();
    return 0;
}