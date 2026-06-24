#include <iostream>
using namespace std;
int main ()
{
	int N;
	
	cout<<"PAR O IMPAR"<<endl;
	
	cout<<" "<<endl; //espacio en blanco decorativo
		
	cout<<"Ingrese su numero: ";
	cin>>N;
	
	cout<<" "<<endl; //espacio en blanco decorativo
	
	if (N%2 == 0)
	{
		cout<<"Par"<<endl;
	}
	else
	{
		cout<<"Impar"<<endl;
	}
return 0;
}