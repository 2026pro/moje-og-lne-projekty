#include <iostream>
#include <time.h>
#include <cstdlib>
#include <unistd.h>

using namespace std;

int main()
{
    
    
         srand(time(NULL));
         int liczba1 = rand()%6+1;
         int liczba2 = rand()%6+1;
         int* y = &liczba1;
         int* x = &liczba2;
         cout<<"Losuje..."<<endl;
         sleep(3);
         cout<<*y + *x<<endl;
         
    	
	return 0;
	
	
}
