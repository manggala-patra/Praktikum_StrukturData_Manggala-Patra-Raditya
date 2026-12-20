#include <iostream>
#include "graph.h"
using namespace std;

adrNode FindNode(Graph G, infoGraph X) {
    adrNode P = G.first;

    while (P != NULL) {
        if (P->info == X) {
            return P;
        }
        P = P->Next;
    }

    return NULL;
}

int main() {
    Graph G;
    CreateGraph(G);

    // Menambahkan node
    InsertNode(G, 'A');
    InsertNode(G, 'B');
    InsertNode(G, 'C');
    InsertNode(G, 'D');
    InsertNode(G, 'E');
    InsertNode(G, 'F');
    InsertNode(G, 'G');
    InsertNode(G, 'H');

    // Menghubungkan node sesuai graph latihan pada modul
    ConnectNode(FindNode(G, 'A'), FindNode(G, 'B'));
    ConnectNode(FindNode(G, 'A'), FindNode(G, 'C'));
    ConnectNode(FindNode(G, 'B'), FindNode(G, 'D'));
    ConnectNode(FindNode(G, 'B'), FindNode(G, 'E'));
    ConnectNode(FindNode(G, 'D'), FindNode(G, 'H'));
    ConnectNode(FindNode(G, 'E'), FindNode(G, 'H'));
    ConnectNode(FindNode(G, 'C'), FindNode(G, 'F'));
    ConnectNode(FindNode(G, 'C'), FindNode(G, 'G'));
    ConnectNode(FindNode(G, 'F'), FindNode(G, 'H'));
    ConnectNode(FindNode(G, 'G'), FindNode(G, 'H'));

    cout << "Informasi Graph:" << endl;
    PrintInfoGraph(G);

    cout << endl << "Hasil Penelusuran BFS: ";
    PrintBFS(G, G.first);
    cout << endl;

    return 0;
}
