// SolucionParalela.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>

#include <omp.h>
#include <cstdlib> 

using namespace std;

int main()
{
    std::cout << "Hello World!\n";
    int tid = 0;
    int A[1000], B[1000], R[1000];

    omp_set_num_threads(2);

    for (int i = 0; i < 1000; i++) 
    {
        int n1 = rand() % 100;
        int n2 = rand() % 100;
        A[i] = n1;
        B[i] = n2;
        R[i] = 0;
    }

    #pragma omp parallel private(tid)
    {
        tid = omp_get_thread_num();
        cout << "Trabajando en el thread: " << tid << endl;
        #pragma omp sections
        {
            #pragma omp section
            {
                for (int i = 0; i < 500; i++) {
                    R[i] = A[i] + B[i];
                }
            }
            #pragma omp section
            {
                for (int j = 500; j < 1000; j++) {
                    R[j] = A[j] + B[j];
                }
            }
        }
    }

    cout << "Primeros y ultimos # de A:   ";
    for (int i = 0; i < 10; i++)
        cout << A[i] << " ";
    cout << " ... ";
    for (int i = 990; i < 1000; i++)
        cout << A[i] << " ";
    cout << endl;
    cout << "Primeros y ultimos # de B:   ";
    for (int i = 0; i < 10; i++)
        cout << B[i] << " ";
    cout << " ... ";
    for (int i = 990; i < 1000; i++)
        cout << B[i] << " ";
    cout << endl;
    cout << "Primeros y ultimos # de A+B: ";
    for (int i = 0; i < 10; i++)
        cout << R[i] << " ";
    cout << " ... ";
    for (int i = 990; i < 1000; i++)
        cout << R[i] << " ";
    cout << endl;
}

// Ejecutar programa: Ctrl + F5 o menú Depurar > Iniciar sin depurar
// Depurar programa: F5 o menú Depurar > Iniciar depuración

// Sugerencias para primeros pasos: 1. Use la ventana del Explorador de soluciones para agregar y administrar archivos
//   2. Use la ventana de Team Explorer para conectar con el control de código fuente
//   3. Use la ventana de salida para ver la salida de compilación y otros mensajes
//   4. Use la ventana Lista de errores para ver los errores
//   5. Vaya a Proyecto > Agregar nuevo elemento para crear nuevos archivos de código, o a Proyecto > Agregar elemento existente para agregar archivos de código existentes al proyecto
//   6. En el futuro, para volver a abrir este proyecto, vaya a Archivo > Abrir > Proyecto y seleccione el archivo .sln
