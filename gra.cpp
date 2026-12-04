#include <iostream>
#include <cstdlib>
#include <time.h>
#include <unistd.h>

using namespace std;

int main()
{
    
   srand(time(NULL));
    	int wylosowana = rand()%100+1;
    	int wpis;
    while(true)
    {
 
	cout<<"Podaj liczbe od 1 do 100:"<<endl;
	cin>>wpis;

	if(wpis==wylosowana)
    {
    	cout<<"Wygrales! Jeszcze raz."<<endl;
    	sleep(3);
    	system("clear");
    	wylosowana = rand()%100+1;
    	
    }
    else if(wpis>wylosowana)
    {
    	cout<<"Za duzo!"<<endl;
    }
    else if(wpis<wylosowana)
    {
       cout<<"Za malo!"<<endl;
    }
	}
	return 0;
}
