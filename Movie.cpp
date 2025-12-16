#include "Movie.h"
#include <iostream>
Movie::Movie(std::string name, std::string rating, int view_count)
: name{name}, rating{rating}, view_count{view_count}{
    
}
void Movie::display_movie() const{
    std::cout << name << ", " << rating << ", " << view_count << std::endl;
}
std::string Movie::get_name() const{
    return name;
}
void Movie::increment_watched() {
    ++view_count;
}
Movie::~Movie()
{
}

