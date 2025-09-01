#include <iostream>
#include <fstream>
#include <string>

using namespace std;


int main()
{
/*   ifstream file("animaux.txt"); // ouverture en lecture

    if (!file.is_open())
    {
        cerr << "Erreur : impossible d'ouvrir le fichier." << endl;
        return 1;
    }

    // affiche tout les mot un par un 
    string nom;
    while (file >> nom)
    {
        cout << nom << endl;
    }


    // affichie la ligne entiere
    string ligne;
    while (getline(file, ligne))
    {
        cout << ligne << endl;
    }

    file.close();
    return 0;
} */

    ofstream file("nom.txt");


    if (!file.is_open())
    {
        cerr << "Erreur : impossible d'ouvrir le fichier." << endl;
        return 1;
    }

    string nom;
    cout << "entrez des mots" << endl;
    while( cin >> nom)
    {
        file << nom << endl;
    }
    
    file.close(); 
     
    return 0;
} 