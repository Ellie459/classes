#include "movies.h"

// gets the title and the year published from user
Movies::Movies(char *newtitle, char *newdirector, int newyear, int newduration, int newrating) : Media(newtitle, newyear)
{
  strcpy(director, newdirector);
  duration = newduration;
  rating = newrating;
}

// returns the director from user
char *Movies::getDirector(void)
{
  return director;
}

//returns the duration from user
int Movies::getDuration()
{
  return duration;
}

// returns the rating from user
int Movies::getRating(void)
{
  return rating;
}

//prints the detail of movies class
void Movies::printDetails()
{
  cout << "Title: " << title << "Director: " << director << ", year: " << year << ", duration: " << duration << ", rating: " << rating << endl;
}

//destructor, detroys an object
Movies::~Movies()
{
}
