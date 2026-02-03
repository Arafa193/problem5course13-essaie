// problem5course13 essaie.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include "clsMyQueuebyarr.h"
using namespace std;
int main()
{
    clsMyQueuebyarr <int>  MyQueue;
    MyQueue.Push(10);
    MyQueue.Push(20);
    MyQueue.Push(30);
    MyQueue.Push(40);
    MyQueue.Push(50);
    MyQueue.Print();
    cout << "The Size of the My Queue is :: " << MyQueue.Size() << endl;
    cout << "My Queue Front is :: " << MyQueue.front() << endl;
    cout << "MyQueue Back is :: " << MyQueue.Back() << endl;
    cout << "MyQueue after Pop is :: ";
     MyQueue.Pop() ;
     MyQueue.Print();
     cout << "the Item with index (2) is :: " << MyQueue.GetItem(2) << endl;

     MyQueue.ReverseQueue();
     MyQueue.Print();

     MyQueue.UpdateQueueItem(2, 100);
     MyQueue.Print();
     cout << "Insert (200) After (2)::  ";
     MyQueue.InsertAfterQueue(2, 200);
     MyQueue.Print();

     cout << "Insert at front :: " << endl;
     MyQueue.Insertatfront(300);
     MyQueue.Print();
     cout << "Insert at back :: " << endl;
     MyQueue.Insertatback(400);
     MyQueue.Print();
     cout << "Clear Queue :: " << endl;
     MyQueue.ClearQueue();
     cout << "Size :: " << MyQueue.Size() << endl;
    return 0;
  
}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
