#include "graph.h"

void CreateGraph(Graph &G) {
    G.first = nullptr;
}

void InsertNode(Graph &G, infoGraph X) {
    // Hindari memasukkan node dengan informasi yang sama.
    adrNode cek = G.first;
    while (cek != nullptr) {
        if (cek->info == X) {
            return;
        }
        cek = cek->Next;
    }

    adrNode P = new ElmNode;
    P->info = X;
    P->visited = 0;
    P->firstEdge = nullptr;
    P->Next = nullptr;

    if (G.first == nullptr) {
        G.first = P;
    } else {
        adrNode Q = G.first;
        while (Q->Next != nullptr) {
            Q = Q->Next;
        }
        Q->Next = P;
    }
}

void ConnectNode(adrNode N1, adrNode N2) {
    if (N1 == nullptr || N2 == nullptr || N1 == N2) {
        return;
    }

    // Periksa apakah edge N1 ke N2 sudah ada.
    adrEdge E = N1->firstEdge;
    while (E != nullptr) {
        if (E->Node == N2) {
            return;
        }
        E = E->Next;
    }

    // Tambahkan edge dari N1 ke N2.
    adrEdge E1 = new ElmEdge;
    E1->Node = N2;
    E1->Next = N1->firstEdge;
    N1->firstEdge = E1;

    // Tambahkan edge balik dari N2 ke N1 karena graph tidak berarah.
    adrEdge E2 = new ElmEdge;
    E2->Node = N1;
    E2->Next = N2->firstEdge;
    N2->firstEdge = E2;
}

void PrintInfoGraph(Graph G) {
    cout << "=== INFORMASI GRAPH TIDAK BERARAH ===" << endl;

    adrNode P = G.first;
    while (P != nullptr) {
        cout << P->info << " : ";

        adrEdge E = P->firstEdge;
        while (E != nullptr) {
            cout << E->Node->info;
            if (E->Next != nullptr) {
                cout << " ";
            }
            E = E->Next;
        }

        cout << endl;
        P = P->Next;
    }
}
