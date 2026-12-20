#include "graph.h"
#include <iostream>
using namespace std;

void CreateGraph(Graph &G) {
    G.first = NULL;
}

void InsertNode(Graph &G, infoGraph X) {
    adrNode P = new ElmNode;
    P->info = X;
    P->visited = 0;
    P->firstEdge = NULL;
    P->Next = NULL;

    if (G.first == NULL) {
        G.first = P;
    } else {
        adrNode Q = G.first;
        while (Q->Next != NULL) {
            Q = Q->Next;
        }
        Q->Next = P;
    }
}

void ConnectNode(adrNode N1, adrNode N2) {
    if (N1 == NULL || N2 == NULL) {
        return;
    }

    // Edge N1 ke N2
    adrEdge E1 = new ElmEdge;
    E1->Node = N2;
    E1->Next = NULL;

    if (N1->firstEdge == NULL) {
        N1->firstEdge = E1;
    } else {
        adrEdge P = N1->firstEdge;
        while (P->Next != NULL) {
            P = P->Next;
        }
        P->Next = E1;
    }

    // Edge N2 ke N1 (graph tidak berarah)
    adrEdge E2 = new ElmEdge;
    E2->Node = N1;
    E2->Next = NULL;

    if (N2->firstEdge == NULL) {
        N2->firstEdge = E2;
    } else {
        adrEdge P = N2->firstEdge;
        while (P->Next != NULL) {
            P = P->Next;
        }
        P->Next = E2;
    }
}

void PrintInfoGraph(Graph G) {
    adrNode P = G.first;
    while (P != NULL) {
        cout << P->info << " : ";
        adrEdge E = P->firstEdge;

        while (E != NULL) {
            cout << E->Node->info << " ";
            E = E->Next;
        }

        cout << endl;
        P = P->Next;
    }
}

void PrintDFS(Graph G, adrNode N) {
    if (N == NULL) {
        return;
    }

    if (N->visited == 0) {
        N->visited = 1;
        cout << N->info << " ";

        adrEdge P = N->firstEdge;
        while (P != NULL) {
            PrintDFS(G, P->Node);
            P = P->Next;
        }
    }
}
