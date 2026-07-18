#include <conio.h>
#include "habitat.h"
int main()
{
    struct HABITAT *habitat; // habitat nesnesi olusturma
    system("cls");
    printf("%s", "{ ilk habitat }\n\n");
    habitat = newhabitat(); // habitiat olusturma fonksiyonu

    clock_t start_time, end_time; // zamani sayacak olan fonsksiyon
    double elapsed_time;
    printf("baslamak icin Her hangi bir tusa basiniz...\n");
    _getch();

    start_time = clock();
    habitat->savas(habitat);

    end_time = clock(); // fonkaiyon durdu zaman hesaplanir

    elapsed_time = ((double)(end_time - start_time)) / CLOCKS_PER_SEC; // gecen sure
    printf("time taken : %f\n", elapsed_time);

    habitat->yoket(habitat); // habitat yoket
    return 0;
}
