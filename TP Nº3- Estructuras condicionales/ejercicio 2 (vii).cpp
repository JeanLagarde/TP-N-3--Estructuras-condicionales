#include <iostream>
using namespace std;
int main ()
{
	int num1, num2;
	
	cout<<"INICIO"<<endl;
	
	cout<<" "<<endl; // espacio en blanco decorativo
	
	cout<<"Ingrese el primer numero: ";
	cin>>num1;
	
	cout<<"Ingrese el segundo numero: ";
	cin>>num2;
	
	cout<<" "<<endl; // espacio en blanco decorativo
	
	if (num1>num2)
	{
		cout<<num1<<">"<<num2<<endl;
	}
	else if (num1<num2)
	{
		cout<<num1<<"<"<<num2<<endl;
	}
	else 
	{
		cout<<num1<<"="<<num2<<endl;
	}
return 0;
}