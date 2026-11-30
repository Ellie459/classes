#ifndef VIDEOGAMES_H
#define VIDEOGAMES_H

#include "media.h"

// declars class Videogames in media
class Videogames : public Media
{
protected:
  char publisher[STRINGSIZE]; // Publisher
  int rating;       // Rating

public:
  // initializes videogame object with title, year, publisher and rating
  Videogames(char *newtitle, int newyear, char *newpublisher, int newrating);
  ~Videogames() override;

  //gets the publisher and rating
  char *getPublisher(void);
  int getRating(void);

  //prints the detail of the specific media
  void printDetails(void) override;
};

#endif
