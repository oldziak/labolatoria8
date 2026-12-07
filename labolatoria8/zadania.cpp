#include <iostream>
using namespace std;

//zadanie 1
struct Wspolrzedne {
		int x, y;
	} punkt; 
//zadanie 2
struct Prostokat {
	int a, b;
};
double zadanie2(Prostokat prostokat);
//zadanie 3
struct Trojkat {
	int a, b, c;
};
void zadanie3(Trojkat* t1, Trojkat t2);
//zadanie 4 
struct Ksiazka {
	string autor, tytul;
	int rok, lstron; 
};
//zadanie 5 
struct Produkt {
	string nazwa;
	double cena; 
	int sztuki;
};
//zadanie 6 
struct Student {
	string imie, nazwisko;
	double ocena;
};
int main() {
	/*
	punkt.x = 3;
	punkt.y = 5;
	cout << "Wspolrzedne x: " << punkt.x 
		<< " \nWspolrzedne y: " << punkt.y;
		*/
	//zadanie 2 
	Prostokat p; 
	p.a = 10;
	p.b = 20;
	//cout << zadanie2(p);
	//zadanie 3
	Trojkat t1; 
	Trojkat t2;
	t2.a = 5;
	t2.b = 7;
	t2.c = 9;
	zadanie3(&t1, t2);
	//cout << t1.a << "  " << t1.b << "  " << t1.c; 
	//zadanie 4
	Ksiazka obiekt1 = {"Jane Austin", "Duma i uprzedzenie", 1813, 460 }; 
	//cout << obiekt1.autor << "  " << obiekt1.tytul << "  " << obiekt1.rok << "  " << obiekt1.lstron;

	Ksiazka obiekt2 = { "Boleslaw Prus", "Lalka", 1867, 670 };
	//
	// wcout << "\n" << obiekt2.autor << "  " << obiekt2.tytul << "  " << obiekt2.rok << "  " << obiekt2.lstron;

	//zadanie 5 
	/*
	Produkt informacje[5]; 
	for (int i = 0; i < 5; i++) {
		cout << "podaj nazwe: ";
		cin >> informacje[i].nazwa;

		cout << "podaj cene: ";
		cin >> informacje[i].cena;

		cout << "podaj liczbe w sztukach: ";
		cin >> informacje[i].sztuki;
	}
	for (int i = 0; i < 5; i++) {
		cout << informacje[i].nazwa << "  " << informacje[i].cena << "  " << informacje[i].sztuki << endl;
	}*/

	//zadanie 6
	Student tab[5] = {
		{"Stanislaw" , "Moniuszko" , 4.2},
		{"Jan", "Matejko", 3.6},
		{"Boleslaw", "Chrobry", 5.0},
		{"Franciszek", "Kawusny", 2.0},
		{"Maksymilian", "Marciszak", 2.9}
	};
	double suma = 0.0;
	for (int i = 0; i < 5; i++) {	
		suma = suma + tab[i].ocena;
	}
	cout << suma / 5; 
	for (int i = 0; i < 5; i++) {
	}
}
double zadanie2(Prostokat prostokat) {
	int pole;
	pole = prostokat.a * prostokat.b; 
	return pole;
}
void zadanie3(Trojkat* t1, Trojkat t2 ) {
	(*t1).a = t2.a;
	t1->b = t2.b;
	t1->c = t2.c;
}

