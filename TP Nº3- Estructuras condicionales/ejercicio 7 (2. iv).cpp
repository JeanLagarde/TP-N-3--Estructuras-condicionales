#include <iostream>
using namespace std;
int main ()
{
	int nota1, nota2, nota3;
	int promedio=0;
	
	cout<<"Primer parcial: ";
	cin>>nota1;
	
	cout<<"Segundo parcial: ";
	cin>>nota2;
	
	cout<<"Tercer parcial: ";
	cin>>nota3;
	
	promedio=(nota1+nota2+nota3)/3;
	
	cout<<" "<<endl; // mensaje en blanco decorativo
	
	cout<<"Promedio: "<<promedio<<endl;
	
	cout<<" "<<endl; // mensaje en blanco decorativo
	
	if (promedio>=7)
	{
		cout<<"TEA"<<endl;
	}
	else if (promedio>=4 && promedio<7)
	{
		cout<<"TED"<<endl;
	}
	else
	{
		cout<<"TED"<<endl;
    }
return 0;
}