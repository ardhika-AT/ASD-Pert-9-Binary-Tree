#include <iostream>
using namespace std;

//01. Deklarasi struktur simpul/node
typedef struct Dnode *Dalamatnode;
typedef struct Dnode {
    char DINFO;
    Dalamatnode RIGHT;
    Dalamatnode LEFT;
} DNODE;

//02. Deklarasi Tree ke simpul/node awal - root
typedef struct {
    DNODE* root;
} DTREE;

//03. Deklarasi prosedur membuat Tree
void DBuatTree(char DC, DTREE *DT) {
    DNODE *DBaru;
    DBaru = new DNODE;
    DBaru -> DINFO = DC;
    DBaru -> RIGHT = NULL;
    DBaru -> LEFT = NULL;
    (*DT).root = DBaru;
}

//04. Deklarasi prosedur menambahkan simpul/node pada sisi kanan Tree
void DTambahKanan(char DC, DNODE *root) {
    if(root -> RIGHT == NULL) {
        //Apabila sub tree kanan kosong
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

//05. Deklarasi prosedur menambahkan simpul/node pada sisi kiri Tree
void DTambahKiri(char DC, DNODE *root) {
    if(root -> LEFT == NULL) {
        //Apabila sub tree kiri kosong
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

//06. (Asumsikan fungsi hapus, cetak preorder, inorder, postorder,
//     copy, dan isEqual ada di sini sesuai modul hal.6)

//09. CetakTreePreOrder
void DCetakTreePreOrder(DNODE *root) {
    if(root != NULL) {
        cout << root -> DINFO << endl;
        DCetakTreePreOrder(root -> LEFT);
        DCetakTreePreOrder(root -> RIGHT);
    }
}

//10. CetakTreeInOrder
void DCetakTreeInOrder(DNODE *root) {
    if(root != NULL) {
        DCetakTreeInOrder(root -> LEFT);
        cout << root -> DINFO << endl;
        DCetakTreeInOrder(root -> RIGHT);
    }
}

//11. CetakTreePostOrder
void DCetakTreePostOrder(DNODE *root) {
    if(root != NULL) {
        DCetakTreePostOrder(root -> LEFT);
        DCetakTreePostOrder(root -> RIGHT);
        cout << root -> DINFO << endl;
    }
}

//12. Deklarasi prosedur meng-copy biner satu ke biner lainnya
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

//13. Deklarasi mengembalikan nilai true apabila 2 buah tree biner merupakan tree biner yang sama
bool DisEqual(DNODE *Droot1, DNODE *Droot2) {
    bool DHasil = true;
    if((Droot1 == NULL) && (Droot2 != NULL)) {
        //Jika node tree 1 dan tree 2 sama
        if(Droot1 -> DINFO != Droot2 -> DINFO) {
            //Jika node tree 1 dan tree 2 tidak sama
            DHasil = false;
        }
        else {
            //Telusuri simpul selanjutnya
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

//14. Menu Utama
int main() {
    DTREE DT;
    DBuatTree('R', &DT);
    DTambahKiri('S', DT.root);
    DTambahKanan('U', DT.root);
    DTambahKiri('V', DT.root -> LEFT);
    DTambahKanan('W', DT.root -> LEFT);
    DTambahKiri('Y', DT.root -> RIGHT);
    DTambahKanan('Z', DT.root -> RIGHT);
    cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
    cout << " ~~~~~~  PREORDER  ~~~~~~ " << endl;
    cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
    cout << endl;
    DCetakTreePreOrder(DT.root);
    cout << endl;
    cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
    cout << " ~~~~~~  INORDER   ~~~~~~ " << endl;
    cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
    cout << endl;
    DCetakTreeInOrder(DT.root);
    cout << endl;
    cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
    cout << " ~~~~~  POSTORDER  ~~~~~~ " << endl;
    cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
    cout << endl;
    DCetakTreePostOrder(DT.root);
    cout << endl;
}