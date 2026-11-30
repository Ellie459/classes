#include "videogames.h"

// gets the title and the year published from user
Videogames::Videogames(char *newtitle, int newyear, char *newpublisher, int newrating) : Media(newtitle, newyear)
{
  strcpy(publisher, newpublisher);
  rating = newrating;
}

// returns the pubsher from user
char *Videogames::getPublisher(void)
{
  return publisher;
}

//returns the rating from user
int Videogames::getRating()
{
  return rating;
}

//prints the detail of videogames class
void Videogames::printDetails()
{
  cout << "Title: " << title << ", year: " << year << ", publisher: " << publisher << ", rating: " << rating << endl;
}

//dectructor
Videogames::~Videogames()
{
}
