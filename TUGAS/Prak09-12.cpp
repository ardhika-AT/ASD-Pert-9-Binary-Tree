#include <iostream>
using namespace std;

typedef struct Dnode *Dalamatnode;
typedef struct Dnode {
    char DINFO;
    Dalamatnode RIGHT;
    Dalamatnode LEFT;
} DNODE;

typedef struct {
    DNODE* root;
} DTREE;

void DBuatTree(char DC, DTREE *DT) {
    DNODE *DBaru;
    DBaru = new DNODE;
    DBaru -> DINFO = DC;
    DBaru -> RIGHT = NULL;
    DBaru -> LEFT = NULL;
    (*DT).root = DBaru;
}

void DTambahKanan(char DC, DNODE *root) {
    if(root -> RIGHT == NULL) {
        DNODE *DBaru;
        DBaru = new DNODE;
        DBaru -> DINFO = DC;
        DBaru -> RIGHT = NULL;
        DBaru -> LEFT = NULL;
        root -> RIGHT = DBaru;
    }
    else
        cout << "Sub Tree Kanan telah diisi" << endl;
}

void DTambahKiri(char DC, DNODE *root) {
    if(root -> LEFT == NULL) {
        DNODE *DBaru;
        DBaru = new DNODE;
        DBaru -> DINFO = DC;
        DBaru -> RIGHT = NULL;
        DBaru -> LEFT = NULL;
        root -> LEFT = DBaru;
    }
    else
        cout << "Sub Tree Kiri telah diisi" << endl;
}

void DCetakTreePostOrder(DNODE *root) {
    if(root != NULL) {
        DCetakTreePostOrder(root -> LEFT);
        DCetakTreePostOrder(root -> RIGHT);
        cout << root -> DINFO << endl;
    }
}

void DCopyTree(DNODE *Droot1, DNODE **Droot2) {
    if(Droot1 != NULL) {
        (*Droot2) = new DNODE;
        (*Droot2) -> DINFO = Droot1 -> DINFO;
        if(Droot1 -> LEFT != NULL) {
            DCopyTree(Droot1 -> LEFT, &(*Droot2) -> LEFT);
        }
        if(Droot1 -> RIGHT != NULL) {
            DCopyTree(Droot1 -> RIGHT, &(*Droot2) -> RIGHT);
        }
    }
}

bool DisEqual(DNODE *Droot1, DNODE *Droot2) {
    bool DHasil = true;
    if((Droot1 == NULL) && (Droot2 != NULL)) {
        if(Droot1 -> DINFO != Droot2 -> DINFO) {
            DHasil = false;
        }
        else {
            DisEqual(Droot1 -> LEFT, Droot2 -> LEFT);
            DisEqual(Droot1 -> RIGHT, Droot2 -> RIGHT);
        }
    }
    else {
        if((Droot1 != NULL) || (Droot2 != NULL)) {
            DHasil = false;
        }
    }
    return DHasil;
}

int main() {
    DTREE DT;
    DBuatTree('A', &DT);
    DTambahKiri('B', DT.root);
    DTambahKanan('C', DT.root);
    DTambahKiri('D', DT.root -> LEFT);
    DTambahKanan('E', DT.root -> LEFT);
    DTambahKiri('F', DT.root -> RIGHT);
    DTambahKanan('G', DT.root -> RIGHT);
    cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
    cout << " ~~~~~  POSTORDER  ~~~~~~ " << endl;
    cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
    cout << endl;
    DCetakTreePostOrder(DT.root);
    cout << endl;
}