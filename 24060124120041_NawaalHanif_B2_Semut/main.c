#include <stdio.h>
#include "tabel.h"
/* Deskripsi : Solusi dari persoalan semut*/
/* NIM/Nama  : 24060124120041/ Nawaal Hanif Mumtaz Arriye */
/* Tanggal   : 10-11-2025 */
/* Run with	 : gcc -o main main.c tabel.c && ./main */

int main(){
    // Kamus lokal
    Tabel direction, result;
    int T, N;

    // Algoritma
    scanf(" %d",&N);
    scanf(" %d",&T);

    createTable(&direction);
    createTable(&result);

    populateTable(&direction,N);
    for (int i = 1; i<=N;i++){
        addXTable(&result,'N');
    } 

    for(int i = 1; i<=N; i++){
        if(direction.wadah[i] == 'R'){
            result.wadah[((i-1+T)%N)+1] = 'Y';
        } else if(direction.wadah[i] == 'L') {
            result.wadah[(((i-1-T)%N)+N)%N+1] = 'Y';
        }
    }
    viewTable(result);
    return 0;
}
