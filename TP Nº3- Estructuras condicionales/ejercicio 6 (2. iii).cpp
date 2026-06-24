#include <iostream>
using namespace std;
int main ()
{
	int A, B, C;
	
	cout<<"Ingrese el primer numero: ";
	cin>>A;
	
	cout<<"Ingrese el segundo numero: ";
	cin>>B;
	
	cout<<"Ingrese el tercer numero: ";
	cin>>C;
	
	if (A==B && B==C)
	{
		cout<<"ALERTA: Los numeros son iguales. Elija distintos digitos."<<endl;
	}
else
{
	if (A>B && A>C)
	{
		cout<<A<<" es mayor."<<endl;
	}
	else if (B>A && B>C)
	{
		cout<<B<<" es mayor."<<endl;
	}
	else 
	{
		cout<<C<<" es mayor."<<endl;
	}
	
		if (A<B && A<C)
	{
		cout<<A<<" es menor."<<endl;
	}
	else if (B<A && B<C)
	{
		cout<<B<<" es menor."<<endl;
	}
	else 
	{
		cout<<C<<" es menor."<<endl;
	}
return 0;
}
}