/* Ellie goto
   11/17/2026
   this program organizes medias into specific classes. There is a media parent class, and the child classes are music, movies, and videogames.
   the user can add into specific classes, delete, and search for medias. */

#include "media.h"
#include "videogames.h"
#include "music.h"
#include "movies.h"

int main(void)
{
  vector<Media *> mediaList;

  bool running = true;
  
  while (running == true)
    {
      char option[STRINGSIZE];

      //asks the user what they want to do
      cout << "Enter an option (ADD, DELETE, SEARCH, LIST, QUIT): ";
      cin >> option;
      cout << endl;

      //stops the program if user said quit
      if (strcmp(option, "QUIT") == 0)
	{
	  //deletes all the media from list
	  for (size_t i = 0; i < mediaList.size(); i++)
	    {
	      delete mediaList[i];
	    }
	  //stops running
	  mediaList.clear();
	  running = false;
	}

      //prints out all the media
      else if (strcmp(option, "LIST") == 0)
	{
	  for (size_t i = 0; i < mediaList.size(); i++)
	    {
	      mediaList[i] -> printDetails();
	    } 

	}
      
      //adds something into media
      else if (strcmp(option, "ADD") == 0)
	{
	  char media[STRINGSIZE];

	  //asks the user for which media
	  cout << "Which media do you want to add into? (music, movie, videogame): ";
	  cin >> media;
	  cout << endl;

	  //adds something into videogame class
	  if (strcmp(media, "videogame") == 0)
	    {
	      char title[STRINGSIZE], publisher[STRINGSIZE];
	      int year, rating;

	      cout << "adding into videogames..." << endl;

	      // asks for title
	      cout << "Enter title: ";
	      cin >> title;

	      // asks for year published
	      cout << "Enter year published: ";
	      cin >> year;

	      //asks for publisher
	      cout << "Enter publisher: ";
	      cin >> publisher;

	      //asks the rating
	      cout << "Enter rating (out of 10): ";
	      cin >> rating;

	      //adds into videogame class, and prints out the detail of this object
	      mediaList.push_back(new Videogames(title, year, publisher, rating));
	    }
      
        //adds something into music class
        else if (strcmp(media, "music") == 0)
	    {
	      char title[STRINGSIZE], publisher[STRINGSIZE], artist[STRINGSIZE];
	      int year, duration;

	      cout << "adding into music..." << endl;

	      // asks for title
	      cout << "Enter title: ";
	      cin >> title;

	      //asks the artist
	      cout << "Enter artist: ";
	      cin >> artist;

	      // asks for year published
	      cout << "Enter year published: ";
	      cin >> year;

	      //asks the duration
	      cout << "Enter duration: ";
	      cin >> duration;

	      //asks for publisher
	      cout << "Enter publisher: ";
	      cin >> publisher;

	      //adds into music class, and prints out the detail of this object
	      mediaList.push_back(new Music(title, artist, year, duration, publisher));
	    }

        //adds something into movie class
        else if (strcmp(media, "movie") == 0)
	    {
	      char title[STRINGSIZE], director[STRINGSIZE];
	      int year, duration, rating;

	      cout << "adding into movie..." << endl;

	      // asks for title
	      cout << "Enter title: ";
	      cin >> title;

	      //asks the director
	      cout << "Enter director: ";
	      cin >> director;

	      // asks for year published
	      cout << "Enter year published: ";
	      cin >> year;

	      //asks the duration
	      cout << "Enter duration: ";
	      cin >> duration;

	      // asks for rating
	      cout << "Enter rating (out of 10): ";
	      cin >> rating;

	      //adds into movie class, and prints out the detail of this object
	      mediaList.push_back(new Movies(title, director, year, duration, rating));
	    }
	}

      //search media from title or year
      else if (strcmp(option, "SEARCH") == 0)
	{
	  char category[STRINGSIZE];

	  //asks the user wether they want to search with title or year
	  cout << "Do you want to search by title or year?: ";
	  cin >> category;
	  cout << endl;

	  //in case of title
	  if (strcmp(category, "title") == 0)
	    {
	      char title[STRINGSIZE];

	      cout << "What title?: ";
	      cin >> title;
	      cout << endl;

	      //searches into the medialist and look for the one that has
	      //the same title as the user search for
	      for (size_t i = 0; i < mediaList.size(); i++)
		{
		  if (strcmp(mediaList[i] -> getTitle(), title) == 0)
		    {
		      mediaList[i] -> printDetails();
		    }
		}
	    }
	  else if (strcmp(category, "year") == 0)
	    {
	      int year;

	      // asks for the year to user
	      cout << "Which year?: ";
	      cin >> year;
	      cout << endl;

	      //looks into medialist and finds the one that matches
	      //the year that user entered
	      for (size_t i = 0; i < mediaList.size(); i++)
		{
		  if (mediaList[i] -> getYear() == year)
		    {
		      mediaList[i] -> printDetails();
		    }
		}
	    }
	}

      //delete media by title or year
      else if (strcmp(option, "DELETE") == 0)
	{
	  char category[STRINGSIZE];
  
	  cout << "Do you want to delete by title or year?: ";
	  cin >> category;
	  cout << endl;

	  //deletes by title
	  if (strcmp(category, "title") == 0)
	    {
	      char title[STRINGSIZE];

	      //asks for title
	      cout << "What title?: ";
	      cin >> title;
	      cout << endl;

	      //looks into mediaList and finds the one that
	      //matches the title that user entered
	      for (size_t i = 0; i < mediaList.size(); i++)
		{
		  if (strcmp(mediaList[i] -> getTitle(), title) == 0)
		    {
		      char yesno[STRINGSIZE];
		      mediaList[i] -> printDetails();

		      //confirms that id user really want to delete it
		      cout << "Do you want really want to delete this? (Yes or No):";
		      cin >> yesno;
		      cout << endl;

		      //deletes media if uder say yes
		      if (strcmp(yesno, "Yes") == 0)
			{
			  delete mediaList[i];
			  mediaList.erase(mediaList.begin() + i);
			  i --;
			}
		    }
		}
	    }

	  //deletes by year
	  else if (strcmp(category, "year") == 0)
	    {
	      int year;
	      
	      //asks for year
	      cout << "Which year?: ";
	      cin >> year;
	      cout << endl;

	      //looks into mediaList and finds the one that
	      //matches the year that user entered
	      for (size_t i = 0; i < mediaList.size(); i++)
		{
		  if (mediaList[i] -> getYear() == year)
		    {
		      char yesno[STRINGSIZE];
		      mediaList[i] -> printDetails();

		      //confirms if user actually wants to delete or not
		      cout << "Do you want really want to delete this? (Yes or No):";
		      cin >> yesno;
		      cout << endl;

		      //deletes from media is they say yes
		      if (strcmp(yesno, "Yes") == 0)
			{
			  delete mediaList[i];
			  mediaList.erase(mediaList.begin() + i);
			  i --;
			}
		    }
		}
	    }
	}
      cout << endl;
    }
  
  return 0;
}
