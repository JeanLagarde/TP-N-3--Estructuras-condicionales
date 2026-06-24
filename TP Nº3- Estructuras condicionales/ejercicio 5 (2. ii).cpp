#include <iostream>
using namespace std;
int main ()
{
	float num1, num2;

	cout<<"INICIO"<<endl;
	
	cout<<" "<<endl; // espacio en blanco decorativo
	
	cout<<"Ingrese el primer numero: ";
	cin>>num1;
	
	cout<<"Ingrese el segundo numero: ";
	cin>>num2;
	
	if (num1>num2)
	{
		cout<<"Suma: "<<num1+num2<<". Diferencia: "<<num1-num2<<endl;
	}
	else
	{
		cout<<"Producto: "<<num1*num2<<". Division: "<<num1/num2<<endl;
	}
return 0;
}