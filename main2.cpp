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
    void setYear(int year){
        this->year = year;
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

    // 2026-03-18 
    // Iterators

    // SEARCH! sequential or by id(personal number, name, etc.)
            // sequence containers = vector, list, deque, array
            // getting by index [] or at() - vector, array


            // associative containers = set, map, unordered_set, unordered_map

            // demos include vector, map, stack, queue

    // Binary search - theory
    
    // 
    // anna
    // stefan
    // bertil
    // kalle



    // 2026-03-16 - some theory first - STL - Standard Template Library


    // THE DIFFERENCE IN DIFFERENT WAYS TO ITERATE THROUGH A VECTOR !!!
    // Important - semantics!
    // tl;dr - STL = AVOIDING coding loops 

    // // Find out if there is any movie created in 2005 - OF COURSE TRUE OR FALSE
    // // YEs better - but we have to loop through all the movies - we have to do more work than we need to do - we have to ask for more information than we need to know - we only want to know if there is a movie created in 2005 or not - we don't care about how many movies there are created in 2005
    // bool hasMovie = false;
    // for(int i = 0; i < greatMovies.size(); i++){
    //     if(greatMovies[i].getYear() == 2005){
    //         hasMovie = true;
    //     }
    // }   
    // if(hasMovie){
    //     std::cout << "There is a movie created in 2005" << std::endl;
    // }

    // Semantically bad - we ask IF but get a count - we ask for more information than we need
    // int movies2005Count = 0;
    // for(int i = 0; i < greatMovies.size(); i++){
    //     if(greatMovies[i].getYear() == 2005){
    //         movies2005Count++;
    //     }
    // }   
    // if(movies2005Count > 0){
    //     std::cout << "There is a movie created in 2005" << std::endl;
    // }

    // YES better again - no need to loop through all the movies - we can stop as soon as we find a movie created in 2005 - we don't have to ask for more information than we need to know - we only want to know if there is a movie created in 2005 or not - we don't care about how many movies there are created in 2005
    // bool hasMovie = false;
    // for(int i = 0; i < greatMovies.size(); i++){
    //     if(greatMovies[i].getYear() == 2005){
    //         hasMovie = true;
    //         break; // stop as soon as we find a movie created in 2005 - we don't have to ask for more information than we need to know - we only want to know if there is a movie created in 2005 or not - we don't care about how many movies there are created in 2005    
    //     }
    // }   
    // if(hasMovie){
    //     std::cout << "There is a movie created in 2005" << std::endl;
    // }

    // bool hasMovie = false;
    // for(Movie movie : greatMovies){ // for each
    //     if(movie.getYear() == 2005){
    //         hasMovie = true;
    //         break; // stop as soon as we find a movie created in 2005 - we don't have to ask for more information than we need to know - we only want to know if there is a movie created in 2005 or not - we don't care about how many movies there are created in 2005    
    //     }
    // }   
    // if(hasMovie){
    //     std::cout << "There is a movie created in 2005" << std::endl;
    // }



    //     bool hasMovie = std::any_of(greatMovies.begin(), greatMovies.end(), [](const Movie& movie){

    // Answer any_of

    bool hasMovie = std::any_of(std::begin(greatMovies), std::end(greatMovies), [](const Movie& movie){
        return movie.getYear() == 2005;
    });
    if(hasMovie){
        std::cout << "There is a movie created in 2005" << std::endl;
    }






    // How many movies are there created in 2002
    // int movies2002Count = 0;
    // for(Movie movie : greatMovies){ // for each
    //     if(movie.getYear() == 2002){
    //         movies2002Count++;
    //     }
    // }
    int movies2002Count = std::count_if(std::begin(greatMovies), std::end(greatMovies), [](const Movie& movie){
        return movie.getYear() == 2002; // return true if it should be counted
    });

    std::cout << "There are " << movies2002Count << " movies created in 2002" << std::endl;


    // sorting is about comparing two and two items and deciding which one should be before the other - we can use a lambda function to compare two movies and decide which one should be before the other - we can sort the movies based on year, name, type, etc. 
    // we provide a labmda - it takes two params. If first param shoulld be before the second param - return true - otherwise return false - we can sort the movies based on year, name, type, etc.
    // Sort the movies based on year

    std::sort(std::begin(greatMovies), std::end(greatMovies), [](const Movie& movie1, const Movie& movie2){
        return movie1.getYear() < movie2.getYear(); // return true if movie1 should be before movie2
    });

    std::sort(std::begin(greatMovies), std::end(greatMovies), [](const Movie& movie1, const Movie& movie2){
        // first on year then on name
        if(movie1.getYear() == movie2.getYear()){
            return movie1.getName() < movie2.getName(); // return true if movie1 should be before movie2
        }   
        return movie1.getYear() < movie2.getYear(); // return true if movie1 should be before movie2
    });


    // for_each
    // for(Movie movie : greatMovies){ // for each
    //     std::cout << movie.getName() << " - " << movie.getYear() << std::endl;
    //     break;
    // }
    std::for_each(std::begin(greatMovies), std::end(greatMovies), [](const Movie& movie){
        std::cout << movie.getName() << " - " << movie.getYear() << std::endl;
    });



    // find is not always find - 
    // login -> return the user

    // find_if - find the first movie created in 2005
    auto it = std::find_if(std::begin(greatMovies), std::end(greatMovies), [](const Movie& movie){
        return movie.getYear() == 2005;
    });

    if(it == std::end(greatMovies)){
        std::cout << "There is no movie created in 2005" << std::endl;
    } else {
        std::cout << "The first movie created in 2005 is: " << it->getName() << std::endl;
    }


    // capture - find the first movie created in variable year
    int year;
    std::cout << "Enter a year and I will tell you how many movies were created in that year: ";
    std::cin >> year;
    int moviesCount = std::count_if(std::begin(greatMovies), std::end(greatMovies), [year](const Movie& movie){
        return movie.getYear() == year; // return true if it should be counted
    });

    std::cout << "There are " << moviesCount << " movies created in " << year << std::endl;



    // std::transform
    // all movies are registered incorrectly - all years should be one more
    std::for_each(std::begin(greatMovies), std::end(greatMovies), [](Movie& movie){
        movie.setYear(movie.getYear() + 1); // set the year to one more than the original year
    });


    // std::transform(std::begin(greatMovies), std::end(greatMovies), std::begin(greatMovies), [](const Movie& movie){
    //     Movie newMovie = movie; // copy the movie
    //     newMovie.setYear(movie.getYear() + 1); // set the year to one more than the original year
    //     return newMovie; // return the new movie
    // });


    

    




    return 0;
}