#include <iostream>
using namespace std;
int main ()
{
	int num1;
	
	cout<<"INICIO"<<endl;
	
	cout<<" "<<endl; // espacio en blanco decorativo
	
	cout<<"Ingrese el primer numero: ";
	cin>>num1;
	
	if (num1>0)
	{
		cout<<"El numero es positivo"<<endl;
	}
	else if (num1<0)
	{
		cout<<"El numero es negativo"<<endl;
	}
	else
	{
		cout<<"El numero es nulo"<<endl;
	}
return 0;
}