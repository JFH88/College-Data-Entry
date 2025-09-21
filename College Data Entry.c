// Dibuat oleh:
// Jeffrey Ferdinand Hartono

#include <stdio.h>

struct mahasiswa
{
	char nama[21];
	char nim[11];
	int umur;
};

int main()
{
	int T,i;
	printf("Masukkan jumlah mahasiswa yang ingin dientry: ");
	scanf("%d", &T);
	struct mahasiswa mhs[T]; 

	for(i=0;i<T;i++)
	{
		printf("Masukkan nama mahasiswa ke-%d", i);
		fflush(stdin);
		scanf("%[^\n]", mhs[i].nama);
		printf("Masukkan nim mahasiswa ke-%d", i);
		scanf("%s", mhs[i].nim);
		printf("Masukkan umur mahasiswa ke-%d", i);
		scanf("%d", &mhs[i].umur);
	} 

	for(i=0;i<T;i++)
	{
		printf("Mahasiswa ke-%d:\n", i);
		printf("Nama: %s\n", mhs[i].nama);
		printf("NIM: %s\n", mhs[i].nim);
		printf("Umur: %d\n", &mhs[i].umur);
	} 

	return 0;
}
