// Text_RPG.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>
#include <string>
using namespace std;

// Klassen
class Organ {
public:
	string Organ_name;
	int LebenO = 100;
	bool ist_ausgefallen = false;

	void nimmSchaden(int schaden) {
		LebenO -= schaden;
		if (LebenO <= 0) {
			ist_ausgefallen = true;
			cout << " Dein " << Organ_name << " ist ausgefallen!" << endl;
		}
	}

};

class Einheit {
public:
	string einheit_name;
	int einheit_kosten;
	int einheit_anzahl;
	bool einheit_freigeschalten;
	int schaden_bakterien;
	int schaden_viren;
	int schaden_pilze;
	int schaden_parasiten;
	int schaden_tumore;

	Einheit(string n, int k, int a, bool f, int s_bak, int s_vir, int s_pil, int s_par, int s_tum) {
		einheit_name = n;
		einheit_kosten = k;
		einheit_anzahl = a;
		einheit_freigeschalten = f;	
		schaden_bakterien = s_bak;
		schaden_viren = s_vir;
		schaden_pilze = s_pil;
		schaden_parasiten = s_par;
		schaden_tumore = s_tum;




	}			

};
class Infekt {
public:
	string infekt_name;
	int infekt_schaden;
	int infekt_gesundheit;
	int Organ_angriff_index;
	string infekt_typ;
	bool Ifreigeschalten;

	Infekt(string n, int s, int g, int o, string t) {
		infekt_name = n;
		infekt_schaden = s;
		infekt_gesundheit = g;
		Organ_angriff_index = o;
		infekt_typ = t;
		Ifreigeschalten = f;
	}
};

void aktualisiere(Organ Organe[], int& leben, int& Bioenergie, bool& am_leben, int& runde) {
	for (int i = 0; i < 5; i++) {
	Bioenergie += 10;
		if (Organe[i].ist_ausgefallen) {
			leben -= 10;
			break;
		}
	}
	if (leben <= 0) {
		am_leben = false;
		cout << "Du bist gestorben!" << endl;
	}
	runde++;
}

void status_ausgeben(Organ Organe[], int leben, int Bioenergie) {
	cout << "Status: " << endl;
	cout << "Leben: " << leben << endl;
	cout << "Bioenergie: " << Bioenergie << endl;

	for (int i = 0; i < 5; i++) {
		cout << Organe[i].Organ_name << ": " << Organe[i].LebenO << endl;
	}

}	

int main()
{	
	bool am_leben = true;
	Organ Organe[5];
	Organe[0].Organ_name = "Herz";
	Organe[1].Organ_name = "Gehirn";
	Organe[2].Organ_name = "Lunge";
	Organe[3].Organ_name = "Leber";
	Organe[4].Organ_name = "Niere";

	const string name = "Patient Zero";
	
	// Startwerte
	int Leben = 100;
	int runde = 1;
	int Bioenergie = 100;

	//Einheiten
	Einheit Makrophagen("Makrophagen", 10, 3, true, 10, 10, 10, 0, 0 );
	Einheit B_Zellen("B-Zellen", 15, 0, true, 15, 30, 0, 0, 0);
	Einheit Granulozyten("Granulozyten", 20, 0, false, 30, 5, 25, 0, 0);
	Einheit Mastzellen("Mastzellen", 25, 0, false, 0, 0, 0, 25, 0);
	Einheit Nk_Zellen("NK-Zellen", 30, 0, false, 0, 0, 0, 0, 30);

	// Infekte

	

    cout << "Dies ist ein Spiel ueber den Koerper" << endl;
	cout << "Du bist " << name << ", lass uns anfangen!" << endl;
	
	string test;
	bool bereit = false;

	// Game Loop
	while (am_leben) {
		bereit = false;
		cout << "Runde: " << runde << endl;
		cout << "---------------------------------" << endl;
		
		status_ausgeben(Organe, Leben, Bioenergie);
		
		aktualisiere(Organe, Leben, Bioenergie, am_leben, runde
		);
		if (runde == 5) {
			am_leben = false;
		}
		
		while (!bereit) {
			cout << "Bist du bereit fuer die naechste Runde? (b)" << endl;
			cin >> test;
			if (test == "b") {
				bereit = true;

			}
		}

		
	}

	return 0;
}	
