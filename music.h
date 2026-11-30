#ifndef MUSIC_H
#define MUSIC_H

#include "media.h"

// declars class Music in media
class Music : public Media
{
protected:
  char artist[STRINGSIZE];    // Artist
  int duration;               // Duration
  char publisher[STRINGSIZE]; // Publisher

public:
  // initializes Music object with title, artist, year, duration and publisher
  Music(char *newtitle, char *newartist, int newyear, int newduration, char *newpublisher);
  ~Music() override;

  //gets the artist, duration and publisher
  char *getArtist(void);
  int getDuration(void);
  char *getPublisher(void);

  //prints the detail of the specific media
  void printDetails(void) override;
};

#endif
