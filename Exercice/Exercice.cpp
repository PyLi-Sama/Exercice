// Exercice.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
int fonction(int Note[]) {
	int nb_pair = 0;
	for (int x = 0; x < 5; x++) {
		if (Note[x] % 2 == 0) {
			nb_pair++;
		}
	}

	return r;
}



int main()
{	
	int Note[10] = { 3, 5, 6, 2, 9 };
	int res = fonction(Note);

	std::cout << "Il y a " << res << "nombres pairs";
}
