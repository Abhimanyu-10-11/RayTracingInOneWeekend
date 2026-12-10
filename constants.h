#ifndef CONSTANTS_H
#define CONSTANTS_H

#include <limits>

constexpr double infinity =
std::numeric_limits<double>::infinity();

constexpr double pi =
3.1415926535897932385;


//Utility Functions

inline double degree_to_radians(double degree)
{
    return degree * pi / 180;
}


inline double random_double()
{
    // Returns a random real in [0,1).
    return std::rand() / (RAND_MAX + 1.0);
}

inline double random_double(double min, double max)
{
    // Returns a random real in [min,max).
    return min + (max - min) * random_double();
}



#endif