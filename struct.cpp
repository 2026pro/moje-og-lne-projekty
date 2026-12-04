#include <iostream>
#include <string>

using namespace std;

struct Gracz
{
	string imie;
	int poziom;
	int zycie;
};
int main()
{
	Gracz g1;

	g1.imie = "pro2026";
	g1.poziom = 25;
	g1.zycie = 10;

cout<<"Gracz "<<g1.imie<<" mial poziom "<<g1.poziom<<" i zycia "<<g1.zycie<<endl;
	return 0;
}
