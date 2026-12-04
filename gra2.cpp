#include <iostream>
#include <unistd.h>
#include <cstdlib>

using namespace std;

struct Firma
{
	int zl;
	int laptopy;
	int czas_rob;
	int koszty;
		
};
Firma twoja;
void menu();
void dalej2();
void zmienne()
{
	
	
	   twoja.zl = 500;
	   twoja.laptopy = 0;
	   twoja.czas_rob = 30;
	   twoja.koszty = 100;
}



void dalej2()
{   

	cout<<"Zaczynamy produkcje"<<endl;
	for(int i = 0; i < 5; i++)
	{
       
        if(twoja.zl < twoja.koszty)
        {
        	break;
        }
	
		
	    sleep(twoja.czas_rob);
	    twoja.laptopy += 1;
	    // straty
	    twoja.zl -= twoja.koszty;
	    cout<<twoja.laptopy<<endl;
        cout<<"Zostalo ci "<<twoja.zl<<"zl"<<endl;
        
	    
	    
	    	    
		
	}
	menu();
}
void menu()
{
    int wybor3;
	cout<<"Co wybierasz"<<endl;
	cout<<"1. Sprzedasz laptopow"<<endl;
	cout<<"2. Dalsza produkcja"<<endl;
	cin>>wybor3;

	if(wybor3==1)
	{
       //zysk
	
		twoja.zl += twoja.laptopy * 100;
		cout<<"Sprzedales "<<twoja.laptopy<<" laptopow! Masz teraz: "<<twoja.zl<<" zl"<<endl;
		twoja.laptopy = 0;
		menu();
		
	}
	if(wybor3==2)
	{
		dalej2();
	}

}
void dalej()
{
    
    zmienne();
    int wybor2;
	cout<<"Jaki wybierasz system"<<endl;
	cout<<"1. Linux"<<endl;
	cout<<"2. Windows"<<endl;
	cin>>wybor2;

	if(wybor2==1)
	{
		cout<<"Dostales system za darmo"<<endl;
		dalej2();
	}
	if(wybor2==2)
	{
		cout<<"Odejmuje ci 500zl"<<endl;
		twoja.zl -= 500;
		cout<<"Zostalo ci "<<twoja.zl<<"zl"<<endl;
		dalej2();
	}
	
	
}

int main()
{

   int wybor1; 

   
    
	cout<<"Witaj w wlasnej firmie laptopow"<<endl;
	sleep(4);
	system("clear");
	cout<<"Jaki wybieasz procesor?"<<endl;
	cout<<" "<<endl;
	cout<<"1. Intel"<<endl;
	cout<<"2. AMD"<<endl;
	cout<<"3. ARM"<<endl;
	cout<<"4. RISC-V"<<endl;
	cin>>wybor1;

    zmienne();

	if(wybor1==1)
	{
		dalej();
	}
	else if(wybor1==2)
		{
			dalej();
		}
	else if(wybor1==3)
		{
			dalej();
		}
    else if(wybor1==4)
		{
			dalej();
		}
	return 0;
	
}
