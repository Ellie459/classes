#ifndef MOVIES_H
#define MOVIES_H

#include "media.h"

// declars class Movies in media
class Movies : public Media
{
protected:
  char director[STRINGSIZE];  // Director
  int duration;               // Duration
  int rating;                 // Rating

public:
  // initializes Movies object with title, director, year, duration and rating
  Movies(char *newtitle, char *newdirector, int newyear, int newduration, int newrating);
  ~Movies() override;

  //gets the artist, duration and publisher
  char *getDirector(void);
  int getDuration(void);
  int getRating(void);

  //prints the detail of the specific media
  void printDetails (void) override;
};

#endif
