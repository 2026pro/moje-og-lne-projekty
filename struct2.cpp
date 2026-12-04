#include <iostream>

using namespace std;

struct Gracz
{
	int hp;
	int ochrona;
	int jedz;
};
void staty()
{

   Gracz noob;
   	Gracz pro;
   	Gracz haker;
   	
   	noob.hp = 5;
   	noob.ochrona = 5;
   	noob.jedz = 5;
   	
   	pro.hp = 10;
   	pro.ochrona = 10;
   	pro.jedz = 10;
   		
   	haker.hp = 50;
   	haker.ochrona = 50;
   	haker.jedz = 50;
    
	cout<<"Noob: hp " <<noob.hp <<" ochrona " <<noob.ochrona << " jedzenie " <<noob.jedz<< endl;
	cout<<"Pro: hp " <<pro.hp<< " ochrona " <<pro.ochrona<< " jedzenie " <<pro.jedz<< endl; 
	cout<<"Haker: hp " <<haker.hp<< " ochrona " <<haker.ochrona<< " jedzenie " <<haker.jedz<< endl;

	
}
int main()
{
	

	staty();
	return 0;
}
