#include <vector>
#include <iostream>
#include <cstring>

using namespace std;

// checks and define media_h
#ifndef MEDIA_H
#define MEDIA_H

#define STRINGSIZE 20

// declares class media
class Media
{
 // protected variables
 protected:
  int year; //stores the year released
  char title[STRINGSIZE];

 public:
  // initializes media object with the title and year
 Media(char *newtitle, int newyear);
  virtual ~Media();

  
  //gets the title and the year
  char* getTitle(void);
  int getYear(void);
  //prints the detail of the specific media
  virtual void printDetails(void);
};

#endif
