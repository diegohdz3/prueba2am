#include <iostream>
using namespace std;

int main(){
	int NumAtom1, NumAtom2, NumAtom3, NumAtom4, NumAtom5, Estudiantes;
	string SimElem1, SimElem2, SimElem3, SimElem4, SimElem5, NombreElem1, NombreElem2, NombreElem3, NombreElem4, NombreElem5, Elemento;
	float MasaAtom1, MasaAtom2, MasaAtom3, MasaAtom4, MasaAtom5;
	
	NombreElem1 = "(Azufre)";
	NombreElem2 = "(Cloro)";
	NombreElem3 = "(Potasio)";
	NombreElem4 = "(Argon)";
	NombreElem5 = "(Calcio)";
	
	NumAtom1 = 15;
	NumAtom2 = 16;
	NumAtom3 = 17;
	NumAtom4 = 18;
	NumAtom5 = 19;
	
	SimElem1 = "(S)";
	SimElem2 = "(Cl)";
	SimElem3 = "(K)";
	SimElem4 = "(Ar)";
	SimElem5 = "(Ca)";
	
	MasaAtom1 = 32.06;
	MasaAtom2 = 35.45;
	MasaAtom3 = 39.09;
	MasaAtom4 = 39.94;
	MasaAtom5 = 40.07;
	
	
	
	cout << "Cuantos estudiantes son (1, 2, 3, 4 y 5) : ";
	cin >> Estudiantes;
	if (Estudiantes >= 1){
	cout<<"Que simbolo del elemento quiere (S, Cl, K, Ar, Ca) o por su nombre (Azufre, Cloro, Potasio, Argon, Calcio) : ";
	cin>>Elemento;
	cout<<endl;
	
	if (Elemento == "Azufre"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem1;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom1;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "S"){
		cout<<"El elemento atomico ";
		cout<<NombreElem1;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom1;
		cout<<endl;
		cout<<endl;
	}
	if (Elemento == "Cloro"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem2;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom2;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "Cl"){
		cout<<"El elemento atomico ";
		cout<<NombreElem2;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom2;
		cout<<endl;
		cout<<endl;
	}
	
	
	if (Elemento == "Potasio"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem3;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom3;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "K"){
		cout<<"El elemento atomico ";
		cout<<NombreElem3;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom3;
		cout<<endl;
		cout<<endl;
	}
	
	if (Elemento == "Argon"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem4;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom4;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "Ar"){
		cout<<"El elemento atomico ";
		cout<<NombreElem4;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom4;
		cout<<endl;
		cout<<endl;
	}
	
	if (Elemento == "Calcio"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem5;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom5;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "Ca"){
		cout<<"El elemento atomico ";
		cout<<NombreElem5;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom5;
		cout<<endl;
		cout<<endl;
	}
}	
	if (Estudiantes >= 2){
	cout<<"Que simbolo del elemento quiere (S, Cl, K, Ar, Ca) o por su nombre (Azufre, Cloro, Potasio, Argon, Calcio) : ";
	cin>>Elemento;
	cout<<endl;
	if (Elemento == "Azufre"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem1;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom1;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "S"){
		cout<<"El elemento atomico ";
		cout<<NombreElem1;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom1;
		cout<<endl;
		cout<<endl;
	}
	if (Elemento == "Cloro"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem2;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom2;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "Cl"){
		cout<<"El elemento atomico ";
		cout<<NombreElem2;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom2;
		cout<<endl;
		cout<<endl;
	}
	
	
	if (Elemento == "Potasio"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem3;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom3;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "K"){
		cout<<"El elemento atomico ";
		cout<<NombreElem3;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom3;
		cout<<endl;
		cout<<endl;
	}
	
	if (Elemento == "Argon"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem4;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom4;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "Ar"){
		cout<<"El elemento atomico ";
		cout<<NombreElem4;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom4;
		cout<<endl;
		cout<<endl;
	}
	
	if (Elemento == "Calcio"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem5;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom5;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "Ca"){
		cout<<"El elemento atomico ";
		cout<<NombreElem5;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom5;
		cout<<endl;
		cout<<endl;
	}
}	
	if (Estudiantes >= 3){
	cout<<"Que simbolo del elemento quiere (S, Cl, K, Ar, Ca) o por su nombre (Azufre, Cloro, Potasio, Argon, Calcio) : ";
	cin>>Elemento;
	cout<<endl;
	if (Elemento == "Azufre"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem1;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom1;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "S"){
		cout<<"El elemento atomico ";
		cout<<NombreElem1;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom1;
		cout<<endl;
		cout<<endl;
	}
	if (Elemento == "Cloro"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem2;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom2;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "Cl"){
		cout<<"El elemento atomico ";
		cout<<NombreElem2;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom2;
		cout<<endl;
		cout<<endl;
	}
	
	
	if (Elemento == "Potasio"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem3;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom3;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "K"){
		cout<<"El elemento atomico ";
		cout<<NombreElem3;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom3;
		cout<<endl;
		cout<<endl;
	}
	
	if (Elemento == "Argon"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem4;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom4;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "Ar"){
		cout<<"El elemento atomico ";
		cout<<NombreElem4;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom4;
		cout<<endl;
		cout<<endl;
	}
	
	if (Elemento == "Calcio"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem5;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom5;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "Ca"){
		cout<<"El elemento atomico ";
		cout<<NombreElem5;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom5;
		cout<<endl;
		cout<<endl;
	}
}	
	if (Estudiantes >= 4){
	cout<<"Que simbolo del elemento quiere (S, Cl, K, Ar, Ca) o por su nombre (Azufre, Cloro, Potasio, Argon, Calcio) : ";
	cin>>Elemento;
	cout<<endl;
	if (Elemento == "Azufre"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem1;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom1;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "S"){
		cout<<"El elemento atomico ";
		cout<<NombreElem1;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom1;
		cout<<endl;
		cout<<endl;
	}
	if (Elemento == "Cloro"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem2;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom2;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "Cl"){
		cout<<"El elemento atomico ";
		cout<<NombreElem2;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom2;
		cout<<endl;
		cout<<endl;
	}
	
	
	if (Elemento == "Potasio"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem3;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom3;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "K"){
		cout<<"El elemento atomico ";
		cout<<NombreElem3;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom3;
		cout<<endl;
		cout<<endl;
	}
	
	if (Elemento == "Argon"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem4;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom4;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "Ar"){
		cout<<"El elemento atomico ";
		cout<<NombreElem4;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom4;
		cout<<endl;
		cout<<endl;
	}
	
	if (Elemento == "Calcio"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem5;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom5;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "Ca"){
		cout<<"El elemento atomico ";
		cout<<NombreElem5;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom5;
		cout<<endl;
		cout<<endl;
	}
}	
	if (Estudiantes >= 5){
	cout<<"Que simbolo del elemento quiere (S, Cl, K, Ar, Ca) o por su nombre (Azufre, Cloro, Potasio, Argon, Calcio) : ";
	cin>>Elemento;
	cout<<endl;
	if (Elemento == "Azufre"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem1;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom1;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "S"){
		cout<<"El elemento atomico ";
		cout<<NombreElem1;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom1;
		cout<<endl;
		cout<<endl;
	}
	if (Elemento == "Cloro"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem2;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom2;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "Cl"){
		cout<<"El elemento atomico ";
		cout<<NombreElem2;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom2;
		cout<<endl;
		cout<<endl;
	}
	
	
	if (Elemento == "Potasio"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem3;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom3;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "K"){
		cout<<"El elemento atomico ";
		cout<<NombreElem3;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom3;
		cout<<endl;
		cout<<endl;
	}
	
	if (Elemento == "Argon"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem4;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom4;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "Ar"){
		cout<<"El elemento atomico ";
		cout<<NombreElem4;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom4;
		cout<<endl;
		cout<<endl;
	}
	
	if (Elemento == "Calcio"){
		cout<<"El elemento con un simbolo ";
		cout<<SimElem5;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom5;
		cout<<endl;
		cout<<endl;
	}
	else if (Elemento == "Ca"){
		cout<<"El elemento atomico ";
		cout<<NombreElem5;
		cout<<" tiene una masa atomica de ";
		cout<<MasaAtom5;
		cout<<endl;
		cout<<endl;
	}
}	



	}
	