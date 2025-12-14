/************************************/
/* Program   : maintitik.c */
/* Deskripsi : aplikasi driver modul Titik */
/* NIM/Nama  : 24060124120041/Nawaal Hanif */
/* Tanggal   : 04-09-2025 */
/***********************************/
#include <stdio.h>
#include "titik.c"


int main() {
	//kamus main
	Titik T1;
	Titik T2;
	
	//algoritma
	printf("Halo, ini driver modul Titik");

	makeTitik(&T1,4,5);
	printf("\nNilai absis = %d",getAbsis(T1));
	printf("\nNilai ordinat = %d",getOrdinat(T1));

	makeTitik(&T2,4,5);
	printf("\nNilai absis = %d",getAbsis(T2));
	printf("\nNilai ordinat = %d",getOrdinat(T2));

	makeTitik0(&T1);
	printf("\nNilai setelah makeTitik0 = %d,%d",getAbsis(T1),getOrdinat(T1));

	getAbsis(T1);
	printf("\nNilai absis = %d",getAbsis(T1));

	getOrdinat(T1);
	printf("\nNilai ordinat = %d",getOrdinat(T1));

	setAbsis(&T1,1);
	printf("\nNilai absis setelah di set = %d",getAbsis(T1));

	setOrdinat(&T1,1);
	printf("\nNilai ordinat setelah di set = %d",getOrdinat(T1));

	isOrigin(T1);
	printf("\nApakah titik origin? %d",isOrigin(T1));

	isOnSumbuX(T1);
	printf("\nApakah titik di sumbu X? %d",isOnSumbuX(T1));

	isOnSumbuY(T1);
	printf("\nApakah titik di sumbu Y? %d",isOnSumbuY(T1));

	isEqual(T1,T2);
	printf("\nApakah T1 dan T2 sama? %d",isEqual(T1,T2));

	geser(&T1,2,3);
	printf("\nNilai T1 setelah digeser = %d,%d",getAbsis(T1),getOrdinat(T1));

	refleksiX(&T1);
	printf("\nNilai T1 setelah direfleksi sumbu X = %d,%d",getAbsis(T1),getOrdinat(T1));

	refleksiY(&T1);
	printf("\nNilai T1 setelah direfleksi sumbu Y = %d,%d",getAbsis(T1),getOrdinat(T1));

	dilatasi(&T1,2);
	printf("\nNilai T1 setelah didilatasi dengan k=2 = %d,%d",getAbsis(T1),getOrdinat(T1));

	getAbsis(T2);
	printf("\nNilai absis T2 = %d",getAbsis(T2));
	getOrdinat(T2);
	printf("\nNilai ordinat T2 = %d",getOrdinat(T2));

	dilatasiX(&T2,T2,2);
	printf("\nNilai T2 setelah didilatasi terhadap T2 dengan k=2 = %d,%d",getAbsis(T2),getOrdinat(T2));

	kuadran(T1);
	printf("\nKuadran T1 adalah kuadran ke-%d",kuadran(T1));

	kuadran(T2);
	printf("\nKuadran T2 adalah kuadran ke-%d",kuadran(T2));

	
	return 0;
}
