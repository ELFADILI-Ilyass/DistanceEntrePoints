#include "Point.h"
#include <iostream>
using namespace std;
int main(){
	float x1, x2, y1, y2;
	cout << "Calcul de la distance entre 2 points \n";
	// Point P1
	cout << "saisir le 1er point (P1): \n"; 
	cout << "Abscisse: ";
	cin >> x1;
	cout << "Ordonnee: ";
	cin >> y1;
	Point P1(x1, y1);
	cout << "P1"; 
	P1.afficher();
	// Point P2
	cout << "saisir le 2eme point (P2): \n";
	cout << "Abscisse: ";
	cin >> x2;
	cout << "Ordonnee: ";
	cin >> y2;	
	Point P2(x2, y2);
	cout << "P2";
	P2.afficher();	
	// Distance
	cout << "la distance entre P1 et P2 est: " << P1.distance(P2)<< "m"<<endl;


	return 0;
}
