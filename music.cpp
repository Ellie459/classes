#include "music.h"

// gets the title and the year published from user
Music::Music(char *newtitle, char *newartist, int newyear, int newduration, char *newpublisher) : Media(newtitle, newyear)
{
  strcpy(artist, newartist);
  duration = newduration;
  strcpy(publisher, newpublisher);
}

// returns the artist from user
char *Music::getArtist(void)
{
  return artist;
}

//returns the duration from user
int Music::getDuration()
{
  return duration;
}

// returns the publisher from user
char *Music::getPublisher(void)
{
  return publisher;
}

//prints the detail of music class
void Music::printDetails()
{
  cout << "Title: " << title << "Artist: " << artist << ", year: " << year << ", duration: " << duration << ", publisher: " << publisher << endl;
  cout << endl;
}


//destructor
Music::~Music()
{
}
