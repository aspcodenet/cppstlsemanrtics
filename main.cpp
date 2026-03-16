#include <iostream>
#include <string>
#include <vector>
#include <array>
#include <algorithm>
#include <numeric>

class Movie{
public:
    typedef enum {
        MovieType_Film,
        MovieType_Tv
    }MovieType;

    Movie(std::string name, int year,MovieType type){
        this->name = name;
        this->year = year;
        this->type = type;
    }
    std::string getName() const{
        return name;
    }
    int getYear() const{
        return year;
    }
    MovieType getMovieType() const{
        return type;
    }
private:
    std::string name;
    MovieType type;
    int year;
};



// DATASTRUKTURER = hur kan man skapa DS som funkar med "vad som helst" int, HockeyPlayer
// ALGORITMER - hur kan man återanvända en algoritm med "vad som helst" int, float, string

int main(){

    std::vector<Movie> greatMovies{
        Movie("The Mummy returns",2001,Movie::MovieType::MovieType_Film),
        Movie("Fast and Furious 7",2014,Movie::MovieType::MovieType_Film),
        Movie("Fast & Furious Presents: Hobbs & Shaw",2019,Movie::MovieType::MovieType_Film),
        Movie("Young Rock",2021,Movie::MovieType::MovieType_Tv),
        Movie("The Scorpion King", 2002, Movie::MovieType::MovieType_Film),
        Movie("Welcome to the Jungle", 2003, Movie::MovieType::MovieType_Film),
        Movie("Walking Tall", 2004, Movie::MovieType::MovieType_Film),
        Movie("Be Cool", 2005, Movie::MovieType::MovieType_Film),
        Movie("Doom", 2005, Movie::MovieType::MovieType_Film),
        Movie("Gridiron Gang", 2006, Movie::MovieType::MovieType_Film),
        Movie("The Game Plan", 2007, Movie::MovieType::MovieType_Film),
        Movie("Get Smart", 2008, Movie::MovieType::MovieType_Film),
        Movie("Race to Witch Mountain", 2009, Movie::MovieType::MovieType_Film),
        Movie("Tooth Fairy", 2010, Movie::MovieType::MovieType_Film),
        Movie("Fast Five", 2011, Movie::MovieType::MovieType_Film),
        Movie("Journey 2: The Mysterious Island", 2012, Movie::MovieType::MovieType_Film),
        Movie("G.I. Joe: Retaliation", 2013, Movie::MovieType::MovieType_Film),
        Movie("Hercules", 2014, Movie::MovieType::MovieType_Film),
        Movie("San Andreas", 2015, Movie::MovieType::MovieType_Film),
        Movie("Central Intelligence", 2016, Movie::MovieType::MovieType_Film),
        Movie("Moana", 2016, Movie::MovieType::MovieType_Film), // Röst
        Movie("Jumanji: Welcome to the Jungle", 2017, Movie::MovieType::MovieType_Film),
        Movie("Rampage", 2018, Movie::MovieType::MovieType_Film),
        // TV-serie
        Movie("Ballers", 2015, Movie::MovieType::MovieType_Tv), // Startår, en TV-serie        
        Movie("Star Trek: Voyager",2000,Movie::MovieType::MovieType_Tv),
    };

    // 2026-03-16 - some theory first - STL - Standard Template Library

    
    // THE DIFFERENCE IN DIFFERENT WAYS TO ITERATE THROUGH A VECTOR !!!
    // Important - semantics!
    // tl;dr - STL = AVOIDING coding loops 

    // Find out if there is any movie created in 2005


    // How many movies are there created in 2002

    // Sort the movies based on year



    return 0;
}