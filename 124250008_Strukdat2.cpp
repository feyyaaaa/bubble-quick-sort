#include <iostream>
using namespace std;

void bubbleSort(string array[], int n) { //bubble ascending 
	for(int i = 0; i < n -1; i++) {
		for(int j = 0; j < n - i - 1; j++) {
			if(array[j] > array[j + 1]) { 
				swap(array[j], array[j + 1]); // menukar nilai 
			}
		}
	}
}

void quickSort(string array[], int awal, int akhir) {
	
	int low = awal;
	int high = akhir;
	string pivot = array[(awal + akhir) / 2];
	
	do {
		while(array[low] > pivot)
		low++;
		
		while(array[high] < pivot)
		high--;
		
		if(low <= high) {
			swap(array[low], array [high]);
			low++;
			high--;
		}
	} while(low <= high);
	if(awal < high)
		quickSort(array, awal,high);
		
	if(low < akhir)
		quickSort(array, low, akhir);
	}
	
		
int main() {

		int n;
		
		cout << "Masukkan jumlah mahasiswa : ";
		cin >> n;
		
		string nama[n];
		
		cout << "Masukkan nama mahasiswa : \n";
		for(int i = 0; i < n; i++) {
				cin >> nama[i];
			}
		

		string namaQuick[n];
		for(int i = 0; i < n; i++) {
			namaQuick[i] = nama[i];
		}
	
		bubbleSort(nama, n); // b sort asc
		
		cout << "\nUrutan ascanding (bubble sort) : \n";
		for(int i = 0; i < n; i++) {
			cout << nama[i] << endl;
		}
		
		quickSort(namaQuick, 0, n  - 1);
		
		cout << "\nUrutan descending (quick sort) : \n";
		for(int i = 0; i < n; i++) {
			cout << namaQuick[i] << endl;
		}	
}
