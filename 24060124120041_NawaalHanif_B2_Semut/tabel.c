#ifndef   tabel_c
#define   tabel_c
#include "tabel.h"
/* Deskripsi : realisasi dari header*/
/* NIM/Nama  : 24060124120041/Nawaal Hanif Mumtaz Arriye*/
/* Tanggal   : 10-11-2025 */

/************************KONSTRUKTOR*************************/				 
/* procedure createTable( output T: Tabel)
	{I.S.: -}
	{F.S.: size=0, setiap elemen wadah dengan 1 karakter spasi, spasi dianggap karakter kosong}
	{Proses: menginisialisasi T} */
void createTable(Tabel *T){
    // Kamus Lokal
    int i;
    // Algoritma
    (*T).size = 0;
    for(i = 1; i<11; i++){
        (*T).wadah[i] = ' ';
    }
}

/************************SELEKTOR*************************/
/* function getSize( T: Tabel) -> integer
	{mengembalikan banyak elemen pengisi T } */
// Kamus Lokal
// Algoritma
int getSize(Tabel T){
    return T.size;
}

/*************************PREDIKAT*************************/
/* function isEmptyTable( T: Tabel) -> boolean
	{mengembalikan True jika T kosong } */
// Kamus Lokal
// Algoritma
boolean isEmptyTable(Tabel T){
    return getSize(T) == 0;
}

/* function isFullTable( T: Tabel) -> boolean
	{mengembalikan True jika T penuh } */
// Kamus Lokal
// Algoritma
boolean isFullTable(Tabel T){
    return getSize(T) == 10;
}

/*************************OPERASI PENCARIAN*************************/
/*  procedure searchX (input T:Tabel, input X:character, output pos:integer )
	{I.S.: T terdefinisi, x terdefinisi }
	{F.S.: pos berisi posisi ketemu di T.wadah, atau -999 jika tidak ketemu }
	{Proses: mencari elemen bernilai x dalam T.wadah} */
void searchX(Tabel T, char x, int *pos){
    // Kamus Lokal
    boolean Found;
    int idx;

    // ALgoritma
    Found = false;
    idx = 1;
    while(!Found && idx <= 10){
        if (T.wadah[idx] == x){
            (*pos) = idx;
            Found = true;
        }
      idx += 1;
    }
    if (!Found){
        *pos = -999;
    }
}

/* function countX (T:Tabel, x:character) -> integer
	{mengembalikan banyaknya elemen bernilai X dalam T.wadah} */
int countX(Tabel T, char x){
    // Kamus Lokal
    int count;
    int i;
    // ALgoritma
    count = 0;
    for(i = 1; i<11; i++){
        if (T.wadah[i] == x){
            count ++;
        }
    }
    return count;
}

/* function countVocal(T: Tabel) -> integer
	{mengembalikan banyak elemen T yang berupa karakter huruf vocal } */
int countVocal(Tabel T){
    // Kamus Lokal
    int count;
    int i;
     // ALgoritma
    
    count = 0;
    for(i = 1; i<11; i++){
        if (T.wadah[i] == 'A' || T.wadah[i] == 'I' || 
            T.wadah[i] == 'U' || T.wadah[i] == 'E' || 
            T.wadah[i] == 'O'){
            count ++;
        }
    }
    return count;
}


/*************************MUTATOR*************************/
/* procedure addXTable (input/output T:Tabel, input x: character)
	{I.S.: T terdefinisi, x terdefinisi }
	{F.S.: isi T.wadah bertambah 1 elemen jika belum penuh}
	{Proses: mengisi elemen T.wadah dengan nilai x}*/
void addXTable(Tabel *T, char x){
    // Kamus Lokal
    // ALgoritma
    if (!isFullTable(*T)){
         (*T).size ++;
         (*T).wadah[(*T).size] = x;
    }
}

/* procedure addUniqueXTable (input/output T:Tabel, input x: character)
	{I.S.: T terdefinisi, x terdefinisi }
	{F.S.: isi T.wadah bertambah 1 elemen jika x unik dan tabel belum penuh}
	{Proses: mengisi elemen T.wadah dengan nilai unik x}*/
void addUniqueXTable(Tabel *T, char x){
    // Kamus Lokal
    // ALgoritma
    if (!isFullTable(*T) && countX((*T), x) == 0){
         (*T).size ++;
         (*T).wadah[(*T).size] = x;
    }
}

/* procedure delXTable (input/output T:Tabel, input x:character)
	{I.S.: T terdefinisi, x terdefinisi}
	{F.S.: isi T.wadah berkurang 1 elemen jika belum kosong}
	{Proses: menghapus 1 elemen bernilai x, geser semua elemen sisa}*/
void delXTable(Tabel *T, char x){
    // Kamus Lokal
    int pos ;
    int i;
    // Algoritma
    searchX(*T, x, &pos);
    if (pos != -999){
        if (pos == (*T).size){
            (*T).wadah[pos] = ' ';
        } else {
            for(i = pos; i<(*T).size; i++){
                (*T).wadah[i] = (*T).wadah[i+1];
            }
            (*T).wadah[(*T).size] = ' ';
        }
        (*T).size --;
    }
}


/* procedure delTable (input/output T:Tabel, input idx:integer)
	{I.S.: T terdefinisi, idx antara 1...getSize(T)}
	{F.S.: isi T.wadah berkurang 1 elemen jika belum kosong}
	{Proses: menghapus 1 elemen pada posisi idx, geser semua elemen sisa}*/
void delTable(Tabel *T, int idx){
    // Kamus Lokal
    int i;
    // Algoritma
    if (idx >= 1 && idx <= (*T).size){
        if (idx == (*T).size){
            (*T).wadah[idx] = ' ';
        } else {
            for(i = idx; i<(*T).size; i++){
                (*T).wadah[i] = (*T).wadah[i+1];
            }
            (*T).wadah[(*T).size] = ' ';
        }
        (*T).size --;
    }
}


/* procedure delAllXTable (input/output T:Tabel, input x:character)
	{I.S.: T terdefinisi}
	{F.S.: isi T.wadah berkurang semua elemen bernilai X jika belum kosong}
	{Proses: menghapus semua elemen bernilai X, geser elemen sisa}*/
void delAllXTable(Tabel *T, char x){
    // Kamus Lokal
    int pos;

     // Algoritma
    searchX(*T, x, &pos);
    while (pos != -999) {
        delXTable(T, x);
        searchX(*T, x, &pos);
    }
}

/*************************OPERASI BACA/TULIS*************************/
/* procedure printTable (input T:Tabel)
	{I.S.: T terdefinisi}
	{F.S.: -}
	{Proses: menampilkan semua elemen T ke layar} */
void printTable(Tabel T){
    // Kamus Lokal
    int i;
    // Algoritma
    for(i = 1; i<=10; i++){
        printf("%c, ", T.wadah[i]);
    }
}

/* procedure viewTable (input T:Tabel)
	{I.S.: T terdefinisi}
	{F.S.: -}
	{Proses: menampilkan elemen T yang terisi ke layar} */
void viewTable(Tabel T){
    // Kamus Lokal
    int i;
    // Algoritma
    for(i = 1; i<=getSize(T); i++){
        printf("%c, ", T.wadah[i]);
    }
}

/* procedure populateTable (input/output T:Tabel, input N: integer)
	{I.S.: T terdefinisi, N terdefinisi dalam rentang 1..10}
	{F.S.: T.wadah terisi sebanyak N elemen }
	{Proses: mengisi elemen T.wadah sebanyak N kali dari keyboard}
	{Syarat: angka-angka masukan keyboard > 0 }*/
void populateTable(Tabel *T, int N){
    // Kamus Lokal
    int i;
    // Algoritma
    for(i = 1; i<=N; i++){
        scanf(" %c",&((*T).wadah[i]));
    }
    (*T).size = N;
}


/*************************OPERASI STATISTIK*************************/
/*function Modus (T:Tabel ) -> char
	{mengembalikan elemen pengisi T yang paling banyak muncul } */
	/*asumsi: bila terdapat banyak yang sama maka yang diambil yang pertama*/
char Modus(Tabel T){
    // Kamus Lokal
    char mod;
    int count;
    int max_count;
    int i,j;

    // Algoritma
    mod = T.wadah[1];
    max_count = 0;

    for(i = 1; i <= getSize(T); i++){
        count = 0;
        for(j = 1; j <= getSize(T); j++){
            if (T.wadah[i] == T.wadah[j]){
                count++;
            }
        }
        if (count > max_count){
            max_count = count;
            mod = T.wadah[i];
        }
    }
    return mod;
}

/*************************OPERASI RELASIONAL*************************/
/* function IsEqualTable (T1:Tabel, T2: Table ) -> boolean 
	{mengembalikan true jika T1 memiliki elemen dan urutan yang sama dengan T2 } */
boolean isEqualTable(Tabel T1, Tabel T2){
    // Kamus Lokal
    int i;
    // Algoritma
    if(T1.size != T2.size){
        return false;
    } else {
        for(i = 1; i<= T1.size; i++){
            if(T1.wadah[i] != T2.wadah[i]){
                return false;
            }
        }
        return true;
    }
}

/*************************OPERASI LAINNYA*************************/
/* function getInverseTable(T:Tabel) -> Tabel 
	{mengembalikan tabel baru dengan isi elemen yang berkebalikan dengan tabel T } */
Tabel getInverseTable(Tabel T){
    // Kamus lokal
    Tabel T2;
    int i,j;

    // Algoritma
    createTable(&T2);
    T2.size = getSize(T);
    i = 1;
    j = getSize(T);
    while(i <= getSize(T)){
        T2.wadah[i] = T.wadah[j];
        i++;
        j--;
    }
    return T2;
}

/* procedure inverseTable(input/output T:Tabel)
	{I.S.: T terdefinisi}
	{F.S.: elemen dalam T.wadah memiliki isi berkabalikan dengan isi tabel semula}
	{Proses: membalik isi elemen pada tabel T}*/
void inverseTable(Tabel *T){
    // Kamus Lokal
    int i,j;
    char temp;
    int half_size;

    // Algoritma
    i = 1;
    j = (*T).size;
    half_size = (j / 2);

    while(i <= half_size){
        temp = (*T).wadah[i];
        (*T).wadah[i] = (*T).wadah[j];
        (*T).wadah[j] = temp;
        i++;
        j--;
    }
}

/*************************OPERASI PENGURUTAN*************************/
/* procedure SortAsc ( input/output T:Tabel)
	{I.S.: T terdefinisi}
	{F.S.: elemen dalam T.wadah terurut dari huruf abjad awal ke akhir}
	{Proses: mengurutkan elemen dalam T.wadah dari huruf abjad awal ke akhir}*/
void sortAsc(Tabel *T){
    // Kamus Lokal
    char temp;
    int i, j;

    // Algoritma
    for(i = 1; i < (*T).size; i++){
        for(j = 1; j <= (*T).size - i; j++){
            if ((*T).wadah[j] > (*T).wadah[j+1]){
                temp = (*T).wadah[j];
                (*T).wadah[j] = (*T).wadah[j+1];
                (*T).wadah[j+1] = temp;
            }
        }
    }
}

/* procedure SortDesc ( input/output T:Tabel)
	{I.S.: T terdefinisi}
	{F.S.: elemen dalam T.wadah terurut dari huruf abjad akhir ke awal}
	{Proses: mengurutkan elemen dalam T.wadah dari huruf abjad akhir ke awal}*/
void sortDesc(Tabel *T){
    // Kamus Lokal
    char temp;
    int i, j;

    // Algoritma
    for(i = 1; i < (*T).size; i++){
        for(j = 1; j <= (*T).size - i; j++){
            if ((*T).wadah[j] < (*T).wadah[j+1]){
                temp = (*T).wadah[j];
                (*T).wadah[j] = (*T).wadah[j+1];
                (*T).wadah[j+1] = temp;
            }
        }
    }
}

#endif