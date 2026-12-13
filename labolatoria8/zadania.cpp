#include <iostream>
#include <iomanip>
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

//zadanie 7 
struct DataUrodzenia {
	int dzien = 0;
	int rok = 0;
	string miesiac = " ";
};
struct Osoba {
	string imie, nazwisko; 
	DataUrodzenia urodzenie{};
};
//zadanie 8
struct Punkt {
	int x, y;
};

Punkt utworzPunkt(int x, int y);
void zadanie8();

//zadanie 9
/*
struct Pracownik {
	string imie, nazwisko;
	double wynagrodzenie;
};
void podwyzka(Pracownik* osoba, double procent);
*/

//zadanie 10
struct Samochod {
	string marka, model;
	int rok = 0; 
	double przebieg = 0;
};

//zadanie 11
struct Pracownik {
	string imie, nazwisko;
	double wynagrodzenie = 0; 
};

//zadnaie 12
Produkt* znajdzProdukt(Produkt* tab, int n, string nazwa);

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
	/*
	Student tab[5] = {
		{"Stanislaw" , "Moniuszko" , 4.2},
		{"Jan", "Matejko", 3.6},
		{"Boleslaw", "Chrobry", 4.9},
		{"Franciszek", "Kawusny", 2.1},
		{"Maksymilian", "Marciszak", 2.9}
	};

	double suma = 0.0;

	for (int i = 0; i < 5; i++) {	
		suma = suma + tab[i].ocena;
	}
	cout << "Srednia ocen studentow: " << suma / 5.0;

	double min = tab[1].ocena;
	double max = tab[1].ocena;

	for (int i = 0; i < 5; i++) {
		if (tab[i].ocena < min)
			min = tab[i].ocena;
	}
	cout << "\n" << min;

	for (int i = 0; i < 5; i++) {
		if (tab[i].ocena > max)
			max = tab[i].ocena;
	}
	cout << "\n" << max << endl;
	
	for (int i = 0; i < 5; i++) {
		if (tab[i].ocena > suma / 5.0)
			cout << tab[i].imie << " " << tab[i].nazwisko << endl;
	}*/
	//zadanie 7
	/*
	Osoba dane;
	cout << "Podaj imie: ";
	cin >> dane.imie;

	cout << "Podaj nazwisko: ";
	cin >> dane.nazwisko;

	cout << "Podaj dzien urodzenia: ";
	cin >> dane.urodzenie.dzien; 

	cout << "Podaj miesiac urodzenia: ";
	cin >> dane.urodzenie.miesiac;

	cout << "Podaj rok urodzenia: ";
	cin >> dane.urodzenie.rok; 

	cout << dane.imie << " " << dane.nazwisko << "\n"
	<< dane.urodzenie.dzien << " " << dane.urodzenie.miesiac << " " << dane.urodzenie.rok << endl;
	*/
	
	//zadanie 8

	//zadanie 9
	/*
	Pracownik nr1{ "Jan", "Kowalski", 4000.0 };
	cout << nr1.imie << " " << nr1.nazwisko << " " << nr1.wynagrodzenie << endl;
	
	podwyzka(&nr1, 10.0);

	cout << nr1.imie << " " << nr1.nazwisko << " " << nr1.wynagrodzenie;
	*/

	//zadanie 10
	/*
	Samochod* dane = new Samochod; 

	cout << "Podaj dane sachodu: " << endl << "marka: " << endl;
	cin >> dane->marka; 

	cout << "model: " << endl; 
	cin >> dane->model;

	cout << "rok produkcji: " << endl;
	cin >> dane->rok; 

	cout << "przebieg: " << endl;
	cin >> dane->przebieg;

	cout << dane->marka << " " << dane->model << " " << dane->rok << " " << dane->przebieg; 

	delete dane;
	*/

	//zadanie 11
/*
	int size = 0;
	cout << "Podaj liczbe pracownikow: ";
	cin >> size; 

	Pracownik*  dane = new Pracownik [size];

	for (int i = 0; i < size; i++) {
		cout << "Pracownik nr. " << i + 1 << ": " << endl;

		cout << "Imie: ";
		cin >> dane[i].imie;

		cout << "Nazwisko: ";
		cin >> dane[i].nazwisko;
	
		cout << "Wynagrodzenie: ";
		cin >> dane[i].wynagrodzenie; 
}

double suma = 0.0;
cout << "\nLista pracownikow: " << endl;
for (int i = 0; i < size; i++) {
	cout << i + 1 << ". " << dane[i].imie << " " << dane[i].nazwisko << " " << dane[i].wynagrodzenie << endl;
	suma += dane[i].wynagrodzenie;
}

cout << "Srednia wynagrodzen: " << suma / size; 
*/

	//zadanie 12 
	int size = 0;
	cin >> size;

	Produkt* info = new Produkt[size];

	for (int i = 0; i < size; i++) {
		cout << "podaj nazwe: ";
		cin >> info[i].nazwa;

		cout << "podaj cene: ";
		cin >> info[i].cena;

		cout << "podaj liczbe w sztukach: ";
		cin >> info[i].sztuki;
	}
	
	string szukanaNazwa;
	cout << "\nPodaj szukana nazwe: ";
	cin >> szukanaNazwa;

	Produkt* znaleziony = znajdzProdukt(info, size, szukanaNazwa);

	cout << "\nZnaleziony produkt: " << szukanaNazwa << endl;
	cout << "Cena: " << znaleziony->cena << endl << "Ilosc: " << znaleziony->sztuki << endl;

	delete[] info;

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

/* 
Punkt utworzPunkt(int x, int y) {
	Punkt wspolrzedne;
	return wspolrzedne;
}

void zadanie8() {
	int a = 0;
	int b = 0;

	cout << "Podaj wspolrzedne punktu: ";
	cin >> a;
	cin >> b;

	Punkt wartosci = utworzPunkt(a, b);
	cout << wartosci.x << wartosci.y;
}*/
//zadanie 9
/*
void podwyzka(Pracownik* osoba, double procent) {
	osoba->wynagrodzenie += osoba->wynagrodzenie * (procent / 100.0);
}
*/

Produkt* znajdzProdukt(Produkt* tab, int n, string nazwa) {
	for (int i = 0; i < n; i++) {
		if (tab[i].nazwa == nazwa)
			return &tab[i];
	}
}
