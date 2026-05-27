#include <iostream>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
using namespace std;

//Struktur yang dapat dibuat
struct DNode{
    char DINFO;
    struct DNode* LEFT;
    struct DNode* RIGHT;
};

typedef struct DNode DSimpul;
DSimpul *Root, *DP , *DQ[30], *DR ,*DCurrent;
char DX;

void DInisialisasi(){
    Root = NULL;
    DP = NULL;
}

void DBuatSimpul(char DX){
    DP = (DSimpul*) malloc(sizeof(DSimpul));
    if(DP != NULL){
        DP -> DINFO = DX;
        DP -> LEFT = NULL;
        DP -> RIGHT = NULL;
    }
}

void DBuatSimpulAkar(){
    if(Root == NULL){
        if(DP != NULL){
            Root = DP;
            DP -> LEFT = NULL;
            DP -> RIGHT = NULL;
        }
        else{
            cout<<"Simpul belum dibuat "<< endl;
        }
    }
    else{
        cout<<"Pohon Sudah Ada !!!! "<< endl;
    }
}

void DinsertUrutNomer(char DInput[6]){
    int Di,Dj, DFlag;
    char DX;
    DFlag = 0;
    Di=1;
    Dj=1;
    DQ[Di] = Root;
    while(DFlag == 0 && Dj < 6){
        DX = DInput[Dj-1];
        if(DX != '0'){
            DBuatSimpul(DX);
            DCurrent = DQ[Di];
            DCurrent -> LEFT = DP;
            Dj++;
            DQ[Dj] = DP;
        }
        else{
            DFlag = 1;
            Dj++;
            DQ[Dj] = NULL;
        }
        if(DFlag == 0){
            DX = DInput[Dj-1];
            if(DX != '0'){
                DBuatSimpul(DX);
                DCurrent -> RIGHT = DP;
                Dj++;
                DQ[Dj] = DP;
            }
            else{
                DFlag = 1;
                Dj++;
                DQ[Dj] = NULL;
            }
        }
        Di++;
    }
}

void DBacaUrutNomer(){
    int Di,Dj,Dn, DCounter;
    Di=1;Dj=1;Dn=1;DCounter=0;
    int Dlevel=0;
    while(DQ[Di] != NULL){
        DCurrent = DQ[Di];
        if(Di == 1){
            cout << endl;
            cout<<"Level "<<Dlevel<< endl;
        }
        cout<<DCurrent -> DINFO<<" - ";
        DCounter++;
        if(DCounter == Dn){
            Dlevel++;
            cout<<"Level "<<Dlevel<<" "<< endl;
        }
        if(DCounter == Dn){
            cout<<endl;
            DCounter = 0;
            Dn = Dn*2;
        }
        if(DCurrent -> LEFT != NULL){
            Dj++;
            DQ[Di] = DCurrent -> LEFT;
        }
        if(DCurrent -> RIGHT != NULL){
            Dj++;
            DQ[Di] = DCurrent->RIGHT;
        }
        Di++;
    }
}

int main(){
    char root = 'R';
    char DDaun[6] = {'S', 'U', 'V', 'W', 'Y','Z'};
    DInisialisasi();
    DBuatSimpul(root);
    DBuatSimpulAkar();
    DinsertUrutNomer(DDaun);
    DBacaUrutNomer();
    return 0;
}