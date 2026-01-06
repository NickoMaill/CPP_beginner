#include <iostream> // Input Output Stream
#include <string>
#include <algorithm>
#include <cctype>

using namespace std;

string toLower(string s)
{
    transform(
        s.begin(),
        s.end(),
        s.begin(),
        [](unsigned char c) { return tolower(c); }
    );
    return s;
}

int main()
{
    string userResponse;
    string userName;
    
    cout << "Hello World" << endl; // cout -> c out pour afficher message a l'écran | endl -> end l retour a la ligne dans la console
    // plusieurs message
    cout << "Bonjour tout le monde !" << endl;
    cout << "Comment allez-vous ?" << endl;
    getline(cin, userResponse);
    if (toLower(userResponse) == "bien" || toLower(userResponse) == "très bien") {
        cout << "Super !" << endl;
    } else {
        cout << "Je suis navré..." << endl;
    }
    cout << "Comment t'appelle-tu ?" << endl;
    getline(cin, userName);
    cout << "Enchanté de te rencontrer " << userName << endl;

    int ageUtilisateur = 18; //Une variable pour contenir l'âge de l'utilisateur
    int copyAge = ageUtilisateur; // Une copie de ageUtilisateur
    int& maReference = ageUtilisateur; //Et une référence sur la variable 'ageUtilisateur'
    return 0;
}