#include "media.h"

// gets the title and the year published from user
Media::Media(char *newtitle, int newyear)
{
  strcpy(title, newtitle);
  year = newyear;
}

// returns the title entered from user
char *Media::getTitle(void)
{
  return title;
}

//returns the year published from user
int Media::getYear()
{
  return year;
}

//prints the title and year of the media
void Media::printDetails()
{
  cout << "Title: " << title << ", year: " << year << endl;
}


//destructor
Media::~Media()
{
  cout << title << " has been deleted" << endl;
}
