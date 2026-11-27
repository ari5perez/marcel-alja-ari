#include <cassert>
#include <string>
#include <iostream>
#include <limits>
// Estructuras disponibles (descomentar las que se usen):
// #include "../../adts/ListImp.cpp"
// #include "../../adts/QueueImp.cpp"
// #include "../../adts/StackImp.cpp"
// #include "../../adts/MinHeap.cpp"
// #include "../../helpers/MergeSort.cpp"
using namespace std;

// Ejercicio 3 - Cuanto me llevo
// La letra, el formato de entrada y de salida estan en el README.md de esta carpeta.

int max(int num1, int num2){
    int res = num1;
    if(num2>num1){
        res=num2;
    }
    return res;
}
int tabulacion(int* casas, int cantCasas, int* tab){
    if(cantCasas==1){
       return casas[0];
    }
    tab[0]=casas[0];
    tab[1]=max(casas[0],casas[1]);
    for(int i=2;i<cantCasas;i++){
        tab[i]=max(casas[i]+tab[i-2],tab[i-1]); 
    }
    return tab[cantCasas-1];
}


int main()
{
    int casos;
    cin>>casos;
   for(int i = 0; i<casos;i++){
        int cantCasas;
        cin>> cantCasas;
        int* casas = new int[cantCasas];
        for(int i=0;i<cantCasas;i++){
            cin>>casas[i];
        }
        int* tab =new int[cantCasas]();
        cout<< tabulacion(casas,cantCasas,tab) <<endl;
   }
        
}
