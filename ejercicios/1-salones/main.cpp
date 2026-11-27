#include <cassert>
#include <string>
#include <iostream>
#include <limits>
// Estructuras disponibles (descomentar las que se usen):
// #include "../../adts/ListImp.cpp"
// #include "../../adts/QueueImp.cpp"
// #include "../../adts/StackImp.cpp"
// #include "../../adts/MinHeap.cpp"
#include "../../helpers/MergeSort.cpp"
using namespace std;

// Ejercicio 1 - Salones de Bedelia
// La letra, el formato de entrada y de salida estan en el README.md de esta carpeta.
int greedyclases(int* inicios, int* finales, int cursos){
    int cuantos =1;
    mergeSort(inicios, cursos);
    mergeSort(finales, cursos);
    int cantI= 1;
    int maxCuantos = 1;
    int cantF =0;
    while(cantF != cursos-1 && cantI !=cursos){
        if(finales[cantF]> inicios[cantI]){
        cuantos++;
        cantI++;
        if (cuantos > maxCuantos) {
                maxCuantos = cuantos;
            }
    }else{cantF++;
        cuantos--;}
    }
    return maxCuantos;
}

int main()
{
    int casos;
    cin>>casos;
   for(int i = 0; i<casos;i++){
        int cursos;
        cin>>cursos;
        int* inicios = new int[cursos];
        int* finales = new int[cursos];
        for(int j=0; j<cursos; j++){
            cin>> inicios[j];
        }
        for(int j=0; j<cursos; j++){
            cin>> finales[j];
        }
        cout<< greedyclases(inicios, finales, cursos)<<endl;
   }

    // Estas dos lineas son solo para optimizar: hacen que cin y cout sean mas
    // rapidos. No las borren. Con ellas, no mezclen cin/cout con scanf/printf.
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // TODO
    return 0;
}
